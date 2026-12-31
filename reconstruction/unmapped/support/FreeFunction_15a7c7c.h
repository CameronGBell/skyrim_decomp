// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// _Init_thread_abort, _Init_thread_notify: CRASHLOGGER_PDB(59818@2026.10.24)
// a_guard: GUESS(low)
#pragma once

#include "FreeFunction_15a7d74.h"

extern "C" void __cdecl _Init_thread_notify();             // callee at 0x15a7d84
extern "C" void __cdecl _Init_thread_abort(int* a_guard);  // compared: 0x15a7c7c
