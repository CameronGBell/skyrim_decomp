// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing, with declarations from the included repository headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x838670 Function838670
// CI hash: 0x838670 ?Function838670@@YAMPEAUObj838670@@PEAUEffect@@PEAUCost838670@@M@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FreeFunction_838670.h"

// For a hostile effect with a resist value, the scale is multiplied by the actor's resistance check. A positive result
// then becomes zero when there is no actor, when its actor value is not above the minimum, or when the check made
// for magicka or stamina fails.
float Function838670(Obj838670* a_source, Effect* a_effect, Cost838670* a_cost, float a_scale)
{
    float result = a_scale;
    if (IsHostile838670(a_effect) && a_source->actor && a_effect->baseEffect->resistVariable != -1) {
        // The shared Actor view does not declare the actor's magic target base.
        ActorParts838670* const parts = reinterpret_cast<ActorParts838670*>(a_source->actor);
        MagicTarget* const target = reinterpret_cast<MagicTarget*>(parts->magicTarget);
        result *= target->CheckResistance(a_source->item, a_effect, nullptr);
    }
    if (result > 0.0f) {
        if (!a_source->actor || !(a_source->actor->Function679a00(a_cost->actorValue) > g_minimumValue1b5bdf8)) {
            result = 0.0f;
        } else {
            switch (a_cost->actorValue) {
            case kStamina:
                if (!reinterpret_cast<Character*>(a_source->actor)->IsWieldingMeleeOrUnarmed()) {
                    result = 0.0f;
                }
                break;
            case kMagicka:
                if (!P2071::QueryProcessFlag1(reinterpret_cast<P2071::QueryActor*>(a_source->actor))) {
                    result = 0.0f;
                }
                break;
            }
        }
    }
    return result;
}
