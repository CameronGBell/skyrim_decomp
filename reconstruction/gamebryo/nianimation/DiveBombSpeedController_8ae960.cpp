// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing; names from a sibling source, through a merged unit).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8ae960 DiveBombSpeedController_8ae960::UpdateSpeed
// CI hash: 0x8ae960 ?UpdateSpeed@DiveBombSpeedController_8ae960@@UEAAXPEAVCombatPath@@@Z
// Adapted bodies: none
#include "DiveBombSpeedController_8ae960.h"

// Sets the path's speed from the distance to the target: 0 inside the range, 3 outside it.
void DiveBombSpeedController_8ae960::UpdateSpeed(CombatPath* a_path)
{
    // The lookup works on a copy of the actor's handle.
    const ActorHandle       actorHandle(a_path->actorHandle);
    const ActorRefPtr       actor(actorHandle);
    const RefrPointer18ff80 target(targetHandle);
    if (actor && target) {
        std::uint32_t speed = 3;
        if (CombatUtilities::CalculateDistanceSquared(actor.get(), target.get()) < g_diveBombRange20a2740 * g_diveBombRange20a2740) {
            speed = 0;
        }
        a_path->Function8d95e0(speed);
    }
}
