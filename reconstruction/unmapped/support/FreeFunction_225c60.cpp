// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x225c60 Function225c60
// CI hash: 0x225c60 ?Function225c60@@YAXPEAVNiCollisionObject@@PEAUCollisionCounter225c60@@@Z
// Adapted bodies: none
#include "FreeFunction_225c60.h"

// Counts the collision object unless one of the enabled filters rejects it.
void Function225c60(NiCollisionObject* a_collision, CollisionCounter225c60* a_counter)
{
    if (IsSkippedWeaponObject(a_counter->flags, a_collision))
    {
        return;
    }
    if (IsSkippedFadeNode(a_counter->flags, a_collision))
    {
        return;
    }
    if (IsSkippedArrow(a_counter->flags, a_collision))
    {
        return;
    }
    ++a_counter->count;
}
