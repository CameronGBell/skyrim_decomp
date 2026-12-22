// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a0260 Actor::Function6a0260
// Adapted bodies: none
#include "Actor_6a0260.h"

// Sets or clears the actor's attack-on-sight flag.
void Actor::Function6a0260(bool a_set)
{
    const std::uint32_t bit = static_cast<std::uint32_t>(BOOL_FLAGS::kAttackOnSight);
    if (a_set) {
        boolFlags |= bit;
    } else {
        boolFlags &= ~bit;
    }
}
