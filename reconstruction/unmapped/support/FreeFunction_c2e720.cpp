// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xc2e720 RegisterAgentsc2e720
// CI hash: 0xc2e720 ?RegisterAgentsc2e720@@YAXPEAVhkpCollisionDispatcher@@@Z
// Adapted bodies: none.
#include "FreeFunction_c2e720.h"

// Registers one group of collision agents after the other; the dispatcher's flag is off for two of the groups.
void RegisterAgentsc2e720(hkpCollisionDispatcher* a_dispatcher)
{
    RegisterListAgent_c8b020(a_dispatcher);
    SetChecked_b349c0(a_dispatcher, false);
    RegisterAgents_c34810(a_dispatcher);
    RegisterAgents_c33650(a_dispatcher);
    SetChecked_b349c0(a_dispatcher, true);
    RegisterAgents_c8bbd0(a_dispatcher);
    RegisterAgents_c31850(a_dispatcher);
    if (g_registerExtraAgents_3262a50) {
        g_registerExtraAgents_3262a50(a_dispatcher);
    }
}
