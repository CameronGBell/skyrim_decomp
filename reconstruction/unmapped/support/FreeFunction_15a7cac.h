// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// _Init_thread_header, _Init_thread_notify, _Init_thread_wait: CRASHLOGGER_PDB(59818@2026.10.24)
// _Init_thread_footer, _Init_thread_epoch: OBSERVED; the compiler's own helpers for function-local statics, called under these names
// g_lock369a230, g_initEpoch20da464, GuardState, kWaitMilliseconds, a_guard, a_milliseconds: GUESS(low)
// RTL_CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: from bscore/BSCriticalSection_5eec80.h, labelled there
#pragma once

#include "../../bscore/BSCriticalSection_5eec80.h"

// What the guard of a function-local static holds before the static is ready. A ready one holds the epoch it was finished in.
enum GuardState
{
    kGuardBusy = -1,
    kGuardUntouched = 0
};

// The longest that a thread sleeps before it looks at a guard again.
constexpr unsigned long kWaitMilliseconds = 100;

extern RTL_CRITICAL_SECTION g_lock369a230;  // protects the guards and the shared epoch
extern int g_initEpoch20da464;                  // goes up by one for each finished static

extern "C" __declspec(thread) int _Init_thread_epoch;  // the last epoch that this thread has seen
extern "C" void __cdecl _Init_thread_header(int* a_guard);              // compared: 0x15a7d0c
extern "C" void __cdecl _Init_thread_footer(int* a_guard);              // compared: 0x15a7cac
extern "C" void __cdecl _Init_thread_notify();                          // callee at 0x15a7d84, declared only
extern "C" void __cdecl _Init_thread_wait(unsigned long a_milliseconds);  // callee at 0x15a7de4, declared only
