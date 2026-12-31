// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// __scrt_acquire_startup_lock, __scrt_is_ucrt_dll_in_use: CRASHLOGGER_PDB(59818@2026.10.24)
// ThreadBlock15a752c: GUESS(low) STANDIN; the start of the system's thread block
// exceptionList, stackBase, g_startupLock369a1f0: GUESS(low)
#pragma once

#include <cstddef>

// The first members of the thread block that gs:[0x30] points to.
struct ThreadBlock15a752c
{
    void* exceptionList;  // 00
    void* stackBase;      // 08
};
static_assert(offsetof(ThreadBlock15a752c, stackBase) == 0x8, "stackBase offset");

// The stack base of the thread that runs the startup code, or null.
extern void* g_startupLock369a1f0;

extern "C" int __cdecl __scrt_is_ucrt_dll_in_use();     // callee at 0x15a8ab0
extern "C" bool __cdecl __scrt_acquire_startup_lock();  // compared: 0x15a752c
