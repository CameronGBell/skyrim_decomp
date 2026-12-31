// Source exposure: mixed (the pinned image listing; through bscore/BSCriticalSection_5eec80.h and LoadStateOwnerd82720.h, labelled there: sibling sources, a sibling symbol map and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in StateNotifierd81810.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd81810 StateNotifierd81810::CancelAndNotify
// CI hash: 0xd81810 ?CancelAndNotify@StateNotifierd81810@@QEAAXXZ
// Adapted bodies: none.
#include "StateNotifierd81810.h"

// Clears the two values under their locks, marks the object when its state is still 0 or 1 and wakes the threads that wait for the target's state.
void StateNotifierd81810::CancelAndNotify()
{
    EnterCriticalSection(&lockA);
    pendingA = 0;
    LeaveCriticalSection(&lockA);
    EnterCriticalSection(&lockB);
    pendingB = 0;
    LeaveCriticalSection(&lockB);
    if ((state & 0xF) <= 1) {
        canceled = true;
    }
    SyncOwnerd81810* const syncOwner = owner->target;
    const StateLockHolderd82720 held(syncOwner->sync->lock);
    syncOwner->sync->changed.NotifyAll();
}
