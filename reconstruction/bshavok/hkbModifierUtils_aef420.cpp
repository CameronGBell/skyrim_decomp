// Source exposure: mixed (the pinned image listing; through hkPointerMap_acaf10.h, hkbBehaviorGraph_acaf10.h, hkbModifier_aef0f0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaef420 hkbModifierUtils::Deactivate
// CI hash: 0xaef420 ?Deactivate@hkbModifierUtils@@SA_NAEBVhkbContext@@PEAVhkbModifier@@PEAUModifierState@@@Z
// Adapted bodies: none
#include "hkbModifierUtils_aef420.h"

// Deactivates the modifier if it is active, and has the graph updated if the modifier has events; tells whether it was active.
bool hkbModifierUtils::Deactivate(const hkbContext& a_context, hkbModifier* a_modifier, ModifierState* a_state)
{
    if (a_state->isActive) {
        a_modifier->Deactivate(a_context);
        a_state->isActive = false;
        hkbBehaviorGraph* graph = a_context.character->behaviorGraph;
        bool update = a_state->numEvents > 0;
        update |= graph->updateActive;
        graph->updateActive = update;
        return true;
    }
    return false;
}
