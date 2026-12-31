# CyberTalk for Speech Dispatcher, on NixOS and Sona Linux.
#
#   nix-build -E 'with import <nixpkgs> { config.allowUnfree = true; }; callPackage ./package.nix { }'
#
# What it installs:
#   bin/sd_cybertalk               the Speech Dispatcher module (linux/)
#   bin/cybertalk-say       says a text without Speech Dispatcher
#   bin/cybertalk-voice-setup   adds the voice to your own Speech Dispatcher
#   bin/cybertalk-settings  the engine's own settings
# nixos-module.nix adds the voice for everybody on a computer.
#
# License: this repository gives no license for the engine, which was rebuilt
# from a commercial program or carries data from one (README.md), so the
# package says "unfree". The files in linux/ are under the MIT license.
{ lib, stdenv, python3, coreutils, pipewire }:

stdenv.mkDerivation {
  pname = "cybertalk-speechd";
  version = "1.0.0";
  src = lib.cleanSource ./.;

  nativeBuildInputs = [ python3 ];
  dontConfigure = true;

  buildPhase = ''
    runHook preBuild
    make -j$NIX_BUILD_CORES CC=$CC libcybertalk.a
    $CC -std=gnu11 -O2 -Wall -Wextra -Ilinux -Iinclude -Isrc -o sd_cybertalk \
      linux/sd_engine.c linux/adapter.c libcybertalk.a -lpthread -lm
    runHook postBuild
  '';

  doCheck = true;
  checkPhase = ''
    runHook preCheck
    make -j$NIX_BUILD_CORES CC=$CC check
    python3 linux/test_module.py ./sd_cybertalk
    runHook postCheck
  '';

  installPhase = ''
    runHook preInstall
    install -Dm755 sd_cybertalk $out/bin/sd_cybertalk
    mkdir -p $out/libexec/speech-dispatcher-modules
    ln -s $out/bin/sd_cybertalk $out/libexec/speech-dispatcher-modules/sd_cybertalk
    install -Dm644 linux/cybertalk.conf $out/etc/speech-dispatcher/modules/cybertalk.conf
    for f in say settings voice-setup; do
      substitute linux/$f.sh $out/bin/cybertalk-$f \
        --subst-var-by shell ${stdenv.shell} --subst-var out \
        --subst-var-by coreutils ${coreutils} \
        --subst-var-by module cybertalk --subst-var-by command cybertalk \
        --subst-var-by title "CyberTalk"
      chmod 755 $out/bin/cybertalk-$f
    done
    mkdir -p $out/share/applications
    substitute linux/voice-setup.desktop $out/share/applications/cybertalk-voice-setup.desktop \
      --subst-var-by command cybertalk --subst-var-by title "CyberTalk"
    runHook postInstall
  '';

  passthru.speechdModules = [ "cybertalk" ];

  meta = {
    description = "Panasonic CyberTalk (1997), a male and a female American English voice, for Speech Dispatcher";
    homepage = "https://github.com/joshknnd1982/cybertalk-c89";
    license = lib.licenses.unfree;
    platforms = [ "x86_64-linux" ];
    mainProgram = "cybertalk-say";
  };
}
