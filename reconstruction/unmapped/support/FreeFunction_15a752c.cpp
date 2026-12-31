// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x15a752c __scrt_acquire_startup_lock
// CI hash: 0x15a752c __scrt_acquire_startup_lock
// Adapted bodies: none.
#include "FreeFunction_15a752c.h"

#include <intrin.h>

// Waits for the startup lock and takes it; true when this thread already had it.
bool __cdecl __scrt_acquire_startup_lock()
{
    if (!__scrt_is_ucrt_dll_in_use()) {
        return false;
    }

    // The current thread block supplies the stack base that identifies the lock owner.
    void* const self = reinterpret_cast<ThreadBlock15a752c*>(__readgsqword(0x30))->stackBase;
    // Acquire an unowned lock and observe the prior owner atomically.
    while (void* const holder = _InterlockedCompareExchangePointer(&g_startupLock369a1f0, self, nullptr)) {
        if (self == holder) {
            return true;
        }
    }
    return false;
}
