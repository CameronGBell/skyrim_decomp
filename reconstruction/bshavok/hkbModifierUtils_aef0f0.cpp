// Source exposure: mixed (the pinned image listing; through hkPointerMap_acaf10.h, hkbBehaviorGraph_acaf10.h, hkbModifier_aef0f0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaef0f0 hkbModifierUtils::HandleEvent
// CI hash: 0xaef0f0 ?HandleEvent@hkbModifierUtils@@SA_NAEBVhkbContext@@PEAVhkbModifier@@AEBUhkbEvent@@PEAUModifierState@@@Z
// Adapted bodies: none
#include "hkbModifierUtils_aef0f0.h"

// Hands an enabled modifier a copy of the event; a disabled one is deactivated.
bool hkbModifierUtils::HandleEvent(const hkbContext& a_context, hkbModifier* a_modifier, const hkbEvent& a_event, ModifierState* a_state)
{
    if (a_modifier->enable) {
        Activate(a_context, a_modifier, a_state);
        hkbEvent event;
        event.id = a_event.id;
        event.payload = a_event.payload;
        event.sender = a_event.sender;
        return a_modifier->HandleEvent(a_context, event);
    }
    return Deactivate(a_context, a_modifier, a_state);
}
