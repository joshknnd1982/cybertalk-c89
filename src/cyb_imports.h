/* Machine-generated from the original CyberTalk engine by tools/gen_all.py.
 * Do not edit by hand. */
/* IAT slot addresses of the imports referenced by the translated code */
#define IMP_LocalAlloc 0x4ea224u /* KERNEL32.dll */
#define IMP_SetHandleCount 0x4ea228u /* KERNEL32.dll */
#define IMP_RaiseException 0x4ea22cu /* KERNEL32.dll, indirect only */
#define IMP_IsBadCodePtr 0x4ea230u /* KERNEL32.dll */
#define IMP_IsBadWritePtr 0x4ea234u /* KERNEL32.dll */
#define IMP_IsBadReadPtr 0x4ea238u /* KERNEL32.dll */
#define IMP_SetUnhandledExceptionFilter 0x4ea23cu /* KERNEL32.dll */
#define IMP_WriteFile 0x4ea240u /* KERNEL32.dll */
#define IMP_HeapSize 0x4ea244u /* KERNEL32.dll */
#define IMP_GetCPInfo 0x4ea248u /* KERNEL32.dll */
#define IMP_GetEnvironmentStringsW 0x4ea24cu /* KERNEL32.dll, indirect only */
#define IMP_GetACP 0x4ea250u /* KERNEL32.dll */
#define IMP_GetEnvironmentStrings 0x4ea254u /* KERNEL32.dll */
#define IMP_FreeEnvironmentStringsA 0x4ea258u /* KERNEL32.dll */
#define IMP_FreeEnvironmentStringsW 0x4ea25cu /* KERNEL32.dll */
#define IMP_UnhandledExceptionFilter 0x4ea260u /* KERNEL32.dll, indirect only */
#define IMP_VirtualAlloc 0x4ea264u /* KERNEL32.dll */
#define IMP_GetModuleFileNameA 0x4ea268u /* KERNEL32.dll */
#define IMP_HeapCreate 0x4ea26cu /* KERNEL32.dll */
#define IMP_HeapDestroy 0x4ea270u /* KERNEL32.dll */
#define IMP_VirtualFree 0x4ea274u /* KERNEL32.dll */
#define IMP_GetStringTypeA 0x4ea278u /* KERNEL32.dll, indirect only */
#define IMP_LCMapStringW 0x4ea27cu /* KERNEL32.dll */
#define IMP_GetStringTypeW 0x4ea280u /* KERNEL32.dll */
#define IMP_LCMapStringA 0x4ea284u /* KERNEL32.dll, indirect only */
#define IMP_MultiByteToWideChar 0x4ea288u /* KERNEL32.dll */
#define IMP_WideCharToMultiByte 0x4ea28cu /* KERNEL32.dll */
#define IMP_GetVersion 0x4ea290u /* KERNEL32.dll, indirect only */
#define IMP_GetCommandLineA 0x4ea294u /* KERNEL32.dll, indirect only */
#define IMP_RtlUnwind 0x4ea298u /* KERNEL32.dll */
#define IMP_GetModuleHandleA 0x4ea29cu /* KERNEL32.dll */
#define IMP_HeapReAlloc 0x4ea2a0u /* KERNEL32.dll */
#define IMP_GetStartupInfoA 0x4ea2a4u /* KERNEL32.dll */
#define IMP_HeapFree 0x4ea2a8u /* KERNEL32.dll */
#define IMP_GetCurrentProcess 0x4ea2acu /* KERNEL32.dll */
#define IMP_HeapAlloc 0x4ea2b0u /* KERNEL32.dll */
#define IMP_ExitProcess 0x4ea2b4u /* KERNEL32.dll */
#define IMP_GlobalAlloc 0x4ea2b8u /* KERNEL32.dll, indirect only */
#define IMP_TerminateProcess 0x4ea2bcu /* KERNEL32.dll */
#define IMP_GlobalUnlock 0x4ea2c0u /* KERNEL32.dll */
#define IMP_GlobalFree 0x4ea2c4u /* KERNEL32.dll */
#define IMP_GlobalLock 0x4ea2c8u /* KERNEL32.dll, indirect only */
#define IMP_LocalLock 0x4ea2ccu /* KERNEL32.dll */
#define IMP_GetOEMCP 0x4ea2d0u /* KERNEL32.dll */
#define IMP_GetFileType 0x4ea2d4u /* KERNEL32.dll */
#define IMP_LoadLibraryA 0x4ea2d8u /* KERNEL32.dll */
#define IMP_LocalFree 0x4ea2dcu /* KERNEL32.dll */
#define IMP_GetStdHandle 0x4ea2e0u /* KERNEL32.dll */
#define IMP_GetProcAddress 0x4ea2e4u /* KERNEL32.dll */
#define IMP_FreeLibrary 0x4ea2e8u /* KERNEL32.dll */
#define IMP_ReturnNumber 0x4ea2f0u /* TTSAPI.dll */
#define IMP_ReturnBright 0x4ea2f4u /* TTSAPI.dll */
#define IMP_ReturnFFRWSize 0x4ea2f8u /* TTSAPI.dll */
#define IMP_ReturnVolume 0x4ea2fcu /* TTSAPI.dll */
#define IMP_ReturnMode 0x4ea300u /* TTSAPI.dll */
#define IMP_TtsGetSpelling 0x4ea304u /* TTSAPI.dll */
#define IMP_ReturnIsLoaded 0x4ea308u /* TTSAPI.dll */
#define IMP_TtsGetPos 0x4ea30cu /* TTSAPI.dll */
#define IMP_TtsGetPhonemes 0x4ea310u /* TTSAPI.dll */
#define IMP_TtsGetPhonemeBuffers 0x4ea314u /* TTSAPI.dll */
#define IMP_ReturnPhoneme 0x4ea318u /* TTSAPI.dll */
#define IMP_ReturnBookMark 0x4ea31cu /* TTSAPI.dll */
#define IMP_ReturnCheckPhoneme 0x4ea320u /* TTSAPI.dll */
#define IMP_ReturnVersion 0x4ea324u /* TTSAPI.dll */
#define IMP_ClientSentinel 0x4ea328u /* TTSAPI.dll */
#define IMP_ReturnWordpos 0x4ea32cu /* TTSAPI.dll */
#define IMP_CallTextdataStarted 0x4ea330u /* TTSAPI.dll */
#define IMP_ReturnStartMessages 0x4ea334u /* TTSAPI.dll */
#define IMP_CallTextdataDone 0x4ea338u /* TTSAPI.dll */
#define IMP_GetAudioObject 0x4ea33cu /* TTSAPI.dll */
#define IMP_SetResultReturn 0x4ea340u /* TTSAPI.dll */
#define IMP_GetWinExecErrorTxt 0x4ea344u /* TTSAPI.dll */
#define IMP_InitGlueServer 0x4ea348u /* TTSAPI.dll */
#define IMP_PitchChanged 0x4ea34cu /* TTSAPI.dll */
#define IMP_SYSTRACE 0x4ea350u /* TTSAPI.dll */
#define IMP_VolumeChanged 0x4ea354u /* TTSAPI.dll */
#define IMP_ReturnError 0x4ea358u /* TTSAPI.dll */
#define IMP_SpeedChanged 0x4ea35cu /* TTSAPI.dll */
#define IMP_BrightChanged 0x4ea360u /* TTSAPI.dll */
#define IMP_TtsBuffersWaiting 0x4ea364u /* TTSAPI.dll */
#define IMP_GetTtsData 0x4ea368u /* TTSAPI.dll */
#define IMP_TtsFreeData 0x4ea36cu /* TTSAPI.dll */
#define IMP_APIDoReset 0x4ea370u /* TTSAPI.dll */
#define IMP_ReturnStopMessages 0x4ea374u /* TTSAPI.dll */
#define IMP_ReturnPeakToClient 0x4ea378u /* TTSAPI.dll */
#define IMP_ReturnGender 0x4ea37cu /* TTSAPI.dll */
#define IMP_ReturnInitResult 0x4ea380u /* TTSAPI.dll, indirect only */
#define IMP_ReturnSafeToExit 0x4ea384u /* TTSAPI.dll, indirect only */
#define IMP_ReturnPitch 0x4ea388u /* TTSAPI.dll */
#define IMP_ReturnSpeed 0x4ea38cu /* TTSAPI.dll */
#define IMP_PeekMessageA 0x4ea394u /* USER32.dll */
#define IMP_MessageBoxA 0x4ea398u /* USER32.dll */
#define IMP_RegisterWindowMessageA 0x4ea39cu /* USER32.dll, indirect only */
#define IMP_DefWindowProcA 0x4ea3a0u /* USER32.dll, indirect only */
#define IMP_RegisterClassA 0x4ea3a4u /* USER32.dll, indirect only */
#define IMP_GetMessageA 0x4ea3a8u /* USER32.dll, indirect only */
#define IMP_TranslateMessage 0x4ea3acu /* USER32.dll, indirect only */
#define IMP_DispatchMessageA 0x4ea3b0u /* USER32.dll, indirect only */
#define IMP_waveOutClose 0x4ea3b8u /* WINMM.dll, indirect only */
#define IMP_timeGetTime 0x4ea3bcu /* WINMM.dll */
#define IMP_waveOutReset 0x4ea3c0u /* WINMM.dll, indirect only */
#define IMP_waveOutOpen 0x4ea3c4u /* WINMM.dll, indirect only */
#define IMP_waveOutGetErrorTextA 0x4ea3c8u /* WINMM.dll, indirect only */
#define IMP_waveOutRestart 0x4ea3ccu /* WINMM.dll, indirect only */
#define IMP_waveOutPause 0x4ea3d0u /* WINMM.dll, indirect only */
#define IMP_waveOutUnprepareHeader 0x4ea3d4u /* WINMM.dll */
#define IMP_waveOutWrite 0x4ea3d8u /* WINMM.dll, indirect only */
#define IMP_waveOutPrepareHeader 0x4ea3dcu /* WINMM.dll, indirect only */
