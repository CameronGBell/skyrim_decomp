// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling sources, community declarations, run-time type information and a sibling symbol map through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class and the handles come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7df980 BarrierProjectile_7df980::OnCollidableLeft
// CI hash: 0x7df980 ?OnCollidableLeft@BarrierProjectile_7df980@@QEAAXAEBUhkpCollidable@@@Z
// ref, index: GUESS(low); the other names are labelled in the header
// Adapted bodies: none
#include "BarrierProjectile_7df980.h"

// Counts down the contacts of the collidable's object; when the last one ends, the object has left the barrier.
void BarrierProjectile_7df980::OnCollidableLeft(const hkpCollidable& a_collidable)
{
    const BSUntypedPointerHandle ref = GetHandleNumber(TESHavokUtilities::FindCollidableRef(&a_collidable));
    const std::uint32_t          index = FindCollision(ref);
    if (index < ArraySize(collisionData)) {
        if (--ArrayItem(collisionData, index).count == 0) {
            OnLeaveBarrier(index);
        }
    }
}
