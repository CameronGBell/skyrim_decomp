// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpWorld_b55a60.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb5e980 hkpWorld::RemoveAction
// CI hash: 0xb5e980 ?RemoveAction@hkpWorld@@QEAAPEAVhkpAction@@PEAV2@H@Z
// Adapted bodies: none
#include "hkpWorld_b5e980.h"

// Takes the action out, then tells the listeners if that is wanted. The result is the action itself.
hkpAction* hkpWorld::RemoveAction(hkpAction* a_action, std::int32_t a_fireCallbacks)
{
    criticalOperationsLockCount++;
    RemoveActionNow(a_action);
    if (a_fireCallbacks) {
        FireActionRemoved(this, a_action);
        FireActionRemoved(a_action);
    }
    UnlockCriticalOperations();
    return a_action;
}
