// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x443290 Function443290
// Adapted bodies: none
// Function443290, ActorValueInfoView, ActorValueLookup, lookupKey, actorValues, g_actorValueLookup: GUESS(low); table identification inferred from ActorValueList_4430e0.h
#include "FreeFunction_443290.h"

// Finds the first table index in [0, 0xA4) whose entry has lookupKey equal to a_target.
std::int32_t Function443290(std::int32_t a_target)
{
    const ActorValueLookup* const tbl = g_actorValueLookup;
    std::int32_t found = -1;
    for (std::uint32_t i = 0u; i < 0xA4u && found == -1; ++i) {
        const std::int32_t key = tbl->GetKey(i);
        if (key == a_target) {
            found = static_cast<std::int32_t>(i);
        }
    }
    return found;
}
