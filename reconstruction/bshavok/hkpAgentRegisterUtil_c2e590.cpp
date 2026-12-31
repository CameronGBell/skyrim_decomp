// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2e590 hkpAgentRegisterUtil::RegisterAllAgents
// CI hash: 0xc2e590 ?RegisterAllAgents@hkpAgentRegisterUtil@@SAXPEAVhkpCollisionDispatcher@@@Z
// Adapted bodies: none
#include "hkpAgentRegisterUtil_c2e590.h"

// Tells the dispatcher about every kind of agent. Two of the groups are optional.
void hkpAgentRegisterUtil::RegisterAllAgents(hkpCollisionDispatcher* a_dispatcher)
{
    Functionb3c790(a_dispatcher);
    Functionc7a440(a_dispatcher);
    Functionc8e840(a_dispatcher);
    Functionc2e630(a_dispatcher);
    Functionb349c0(a_dispatcher, false);
    Functionc8d540(a_dispatcher);
    Functionb349c0(a_dispatcher, true);
    Functionc2e720(a_dispatcher);
    Functionc89ce0(a_dispatcher);
    Functionc80ec0(a_dispatcher);
    Functionc2e680(a_dispatcher);
    if (g_registerExtraAgents1) {
        g_registerExtraAgents1(a_dispatcher);
    }
    if (g_registerExtraAgents2) {
        g_registerExtraAgents2(a_dispatcher);
    }
}
