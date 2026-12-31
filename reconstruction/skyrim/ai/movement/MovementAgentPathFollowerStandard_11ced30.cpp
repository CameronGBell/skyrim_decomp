// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11ced30 IMovementQueryPathFollowing::Function11ced30
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11ced30.h"

// For a usable follower state with a path, steers the path between the two points after asking it
// to sample the current parameter; the movement state chooses the sampling variant.
bool IMovementQueryPathFollowing::Function11ced30(const Point3* a_from, float* a_speed, const Point3* a_goal, void* a_context)
{
    BSReadLockGuard guard(lockE8);
    bool result;
    const std::uint32_t state = unkF0;
    if (((state - 1) <= 7 || state == 0xD) && unk100 && unk100->unkA0 != 0) {
        *a_speed = unkD8;
        const bool noVertical =
            static_cast<MovementAgentPathFollowerStandard*>(this)->movementState->GetValue() == 0;
        if (noVertical) {
            unk100->Function11d9050(const_cast<Point3*>(a_from), unkD8, a_speed, const_cast<Point3*>(a_goal));
        } else {
            unk100->Function11d9020(const_cast<Point3*>(a_from), unkD8, a_speed, const_cast<Point3*>(a_goal));
        }
        Point3 delta;
        delta.x = a_goal->x - a_from->x;
        delta.y = a_goal->y - a_from->y;
        delta.z = a_goal->z - a_from->z;
        if (noVertical) {
            delta.z = 0.0f;
        }
        result = unk100->Steer(delta, *a_speed, *a_goal, a_context);
    } else {
        result = false;
    }
    return result;
}
