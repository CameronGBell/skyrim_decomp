// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DeleteCriticalSection, LeaveCriticalSection, EnterCriticalSection, AcquireSRWLockShared, AcquireSRWLockExclusive, ReleaseSRWLockShared, ReleaseSRWLockExclusive, GetCurrentThreadId, MessageBoxA, strrchr, strstr, strchr, htons, ntohs, atoi, _strnicmp, _stricmp: CRASHLOGGER_PDB(59818@2026.10.24); names of the imported functions
// strstr_aa5af0, strchr_aa5bf0, strrchr_aa5c00, LeaveCriticalSection_bf9f80, MessageBoxA_cdec50, DeleteCriticalSection_d6eb90, _stricmp_eacd90, _strnicmp_eacda0, _stricmp_128eb20, _strnicmp_128eb30, DeleteCriticalSection_12ed480, EnterCriticalSection_12ed490, LeaveCriticalSection_12ed4a0, AcquireSRWLockExclusive_13821f0, AcquireSRWLockShared_1382200, ReleaseSRWLockExclusive_1382250, ReleaseSRWLockShared_1382260, GetCurrentThreadId_1385960, atoi_13da790, atoi_13da7d0, htons_146e810, ntohs_146e8c0: GUESS(low) STANDIN; clean-room wrapper names derived from the imported CrashLogger PDB thunk target names
// g_fnPtr_20ce940, g_fnPtr_20ce950, g_fnPtr_20ce960, Functioneac4b0, Functioneac4d0, Functioneaf3c0: GUESS(low) STANDIN; clean-room names for indirect forwarding thunks through data pointers
#pragma once

extern "C" __declspec(dllimport) void DeleteCriticalSection();  // import at 0x17c8248
extern "C" __declspec(dllimport) void LeaveCriticalSection();  // import at 0x17c8250
extern "C" __declspec(dllimport) void EnterCriticalSection();  // import at 0x17c8258
extern "C" __declspec(dllimport) void AcquireSRWLockShared();  // import at 0x17c82e8
extern "C" __declspec(dllimport) void AcquireSRWLockExclusive();  // import at 0x17c82f0
extern "C" __declspec(dllimport) void ReleaseSRWLockShared();  // import at 0x17c82f8
extern "C" __declspec(dllimport) void ReleaseSRWLockExclusive();  // import at 0x17c8300
extern "C" __declspec(dllimport) void GetCurrentThreadId();  // import at 0x17c8440
extern "C" __declspec(dllimport) void MessageBoxA();  // import at 0x17c8950
extern "C" __declspec(dllimport) void strrchr();  // import at 0x17c8a20
extern "C" __declspec(dllimport) void strstr();  // import at 0x17c8a40
extern "C" __declspec(dllimport) void strchr();  // import at 0x17c8a48
extern "C" __declspec(dllimport) void htons();  // import at 0x17c8b40
extern "C" __declspec(dllimport) void ntohs();  // import at 0x17c8b90
extern "C" __declspec(dllimport) void atoi();  // import at 0x17c8cc8
extern "C" __declspec(dllimport) void _strnicmp();  // import at 0x17c9170
extern "C" __declspec(dllimport) void _stricmp();  // import at 0x17c91e8
extern void (*g_fnPtr_20ce940)();  // global at 0x20ce940
extern void (*g_fnPtr_20ce950)();  // global at 0x20ce950
extern void (*g_fnPtr_20ce960)();  // global at 0x20ce960

void strstr_aa5af0();  // compared: 0xaa5af0
void strchr_aa5bf0();  // compared: 0xaa5bf0
void strrchr_aa5c00();  // compared: 0xaa5c00
void LeaveCriticalSection_bf9f80();  // compared: 0xbf9f80
void MessageBoxA_cdec50();  // compared: 0xcdec50
void DeleteCriticalSection_d6eb90();  // compared: 0xd6eb90
void Functioneac4b0();  // compared: 0xeac4b0
void Functioneac4d0();  // compared: 0xeac4d0
void _stricmp_eacd90();  // compared: 0xeacd90
void _strnicmp_eacda0();  // compared: 0xeacda0
void Functioneaf3c0();  // compared: 0xeaf3c0
void _stricmp_128eb20();  // compared: 0x128eb20
void _strnicmp_128eb30();  // compared: 0x128eb30
void DeleteCriticalSection_12ed480();  // compared: 0x12ed480
void EnterCriticalSection_12ed490();  // compared: 0x12ed490
void LeaveCriticalSection_12ed4a0();  // compared: 0x12ed4a0
void AcquireSRWLockExclusive_13821f0();  // compared: 0x13821f0
void AcquireSRWLockShared_1382200();  // compared: 0x1382200
void ReleaseSRWLockExclusive_1382250();  // compared: 0x1382250
void ReleaseSRWLockShared_1382260();  // compared: 0x1382260
void GetCurrentThreadId_1385960();  // compared: 0x1385960
void atoi_13da790();  // compared: 0x13da790
void atoi_13da7d0();  // compared: 0x13da7d0
void htons_146e810();  // compared: 0x146e810
void ntohs_146e8c0();  // compared: 0x146e8c0
