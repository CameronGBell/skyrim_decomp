// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; the sources named in the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_7_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:57
// 0x686260 Actor::CalculateMountPointClear
// kStepTowardsMount, rider, place, controller, options, step, isClear: GUESS(low)
// Adapted bodies: Actor::CalculateMountPointClear follows the cited function (CC0-1.0).
#include "Actor_686260.h"

namespace
{
// How far the second test goes from the place beside the mount towards the mount.
constexpr float kStepTowardsMount = 25.0f;
}

// Finds out whether the rider of this mount can stand on the place beside it, and keeps the answer in the flags. Without a rider
// to test with, the place counts as clear.
void Actor::CalculateMountPointClear()
{
    NiPointer<Actor> rider;
    bool             isClear = true;
    if (GetMountedBy(rider) && Get3D2()) {
        NiPoint3                      place = rider->GetCurrentProcess()->Function725be0();
        bhkCharacterController* const controller = rider->GetCurrentProcess()->GetCharacterController_14067BDF0();
        if (controller) {
            MoveOptions1063e80 options;
            options.unk0 = rider != g_player3230778;
            isClear = controller->TryMoveTo(place, options, false);
            if (isClear) {
                NiPoint3 step = location - place;
                UnitizeVector2b6540(step);
                step *= kStepTowardsMount;
                place = place + step;
                isClear = rider->GetCurrentProcess()->GetCharacterController_14067BDF0()->TryMoveTo(place, options, false);
            }
        }
    }
    if (isClear) {
        boolFlags |= kMountPointClear;
    } else {
        boolFlags &= ~kMountPointClear;
    }
}
