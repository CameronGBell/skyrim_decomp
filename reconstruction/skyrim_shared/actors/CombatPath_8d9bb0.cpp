// Source exposure: mixed (community declarations; sibling source; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the body shaped after the Fallout 4 sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatPath.h and its includes, which state that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_o2.cpp:703
// 0x8d9bb0 CombatPath::CalculateSpeed
// Adapted bodies: CombatPath::CalculateSpeed, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_o2.cpp:703 (CC0-1.0); the flow and the names of the speed pieces are taken from it, the layout and callees from the Skyrim listing.
#include "CombatPath_8d9bb0.h"

// The speed of a combat path for a speed and a direction: the actor's movement state gives the
// fastest walk and run for each way it can move; the speed setting places the pace between them.
float CombatPath::CalculateSpeed(Actor* a_actor, std::uint32_t a_speed, std::uint32_t a_direction)
{
    Movement::MaxSpeeds maxSpeeds;
    float              speed = 100.0f;
    IMovementState& state = reinterpret_cast<IMovementState&>(static_cast<ActorState&>(*a_actor));
    if (state.DoGetCurrentMaxSpeeds(maxSpeeds)) {
        if ((a_direction == 2 || a_direction == 3) && !MovementUtils::CanStrafe(maxSpeeds)) {
            a_direction = 0;
        }
        const std::int32_t direction = s_speedDirectionIndex[static_cast<std::int32_t>(a_direction)];
        const float        walk = maxSpeeds.speeds[direction][Movement::MaxSpeeds::kWalk];
        const float        run = maxSpeeds.speeds[direction][Movement::MaxSpeeds::kRun];
        const float        normalized = s_speedValues[static_cast<std::int32_t>(a_speed)]->GetFloat();
        speed = Function8f1c10(normalized, 0.0f, 1.0f, 2.0f, 0.0f, walk, run);
    }
    return speed;
}
