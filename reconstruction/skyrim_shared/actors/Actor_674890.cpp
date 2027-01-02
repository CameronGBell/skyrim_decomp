// Source exposure: mixed (the pinned image listing; the sources of the included header).
// Code origin: original; the test that the merged Actor_696d20.cpp contains inlined, here as a function of its own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x674890 Actor::IsFallingFast
// Adapted bodies: none
#include "Actor_674890.h"

// Whether the actor is in the air and drops faster than the speed from which water knocks it down.
bool Actor::IsFallingFast() const
{
    bool fallingFast = false;
    const bhkCharacterController* const controller = GetCharacterController();
    if (controller && controller->IsFallingFast()) {
        fallingFast = true;
    }
    return fallingFast;
}
