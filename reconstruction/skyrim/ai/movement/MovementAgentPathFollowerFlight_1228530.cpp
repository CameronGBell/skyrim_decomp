// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x11ce470 (reconstruction/skyrim/ai/movement/IMovementQueryPathFollowing_11ce470.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1228530 MovementAgentPathFollowerFlight::Unk_03
// CI hash: 0x1228530 ?Unk_03@MovementAgentPathFollowerFlight@@UEAA_NXZ
// Adapted bodies: none.
#include "MovementAgentPathFollowerFlight_1228530.h"

// Tells whether the state is 1, read under the lock.
bool MovementAgentPathFollowerFlight::Unk_03()
{
    BSReadLockGuard guard(lock);
    return state == 1;
}
