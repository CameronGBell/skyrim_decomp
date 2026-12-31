// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x15a7cac _Init_thread_footer
// 0x15a7d0c _Init_thread_header
// CI hash: 0x15a7cac _Init_thread_footer
// CI hash: 0x15a7d0c _Init_thread_header
// Adapted bodies: none
#include "FreeFunction_15a7cac.h"

// Marks a function-local static as ready and wakes the threads that wait for it.
extern "C" void __cdecl _Init_thread_footer(int* a_guard)
{
    EnterCriticalSection(&g_lock369a230);
    ++g_initEpoch20da464;
    *a_guard = g_initEpoch20da464;
    _Init_thread_epoch = g_initEpoch20da464;
    LeaveCriticalSection(&g_lock369a230);
    _Init_thread_notify();
}

// Gives the static to this thread to initialize, or waits until another thread is done with it.
extern "C" void __cdecl _Init_thread_header(int* a_guard)
{
    EnterCriticalSection(&g_lock369a230);
    if (*a_guard == kGuardUntouched) {
        *a_guard = kGuardBusy;
    } else {
        while (*a_guard == kGuardBusy) {
            _Init_thread_wait(kWaitMilliseconds);
            // The other thread gave up, so this one takes over.
            if (*a_guard == kGuardUntouched) {
                *a_guard = kGuardBusy;
                LeaveCriticalSection(&g_lock369a230);
                return;
            }
        }
        _Init_thread_epoch = g_initEpoch20da464;
    }
    LeaveCriticalSection(&g_lock369a230);
}
