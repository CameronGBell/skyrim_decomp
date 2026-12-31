// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x15a7c7c _Init_thread_abort
// CI hash: 0x15a7c7c _Init_thread_abort
// Adapted bodies: none.
#include "FreeFunction_15a7c7c.h"

// Marks a local static as not initialized after its initializer threw, and wakes the threads that wait for it.
void __cdecl _Init_thread_abort(int* a_guard)
{
    EnterCriticalSection(&g_lock369a230);
    *a_guard = 0;
    LeaveCriticalSection(&g_lock369a230);
    _Init_thread_notify();
}
