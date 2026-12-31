// Source exposure: mixed (the pinned image listing; through hkpCollisionDispatcher_c2fad0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc306c0 RegisterAgentc306c0
// CI hash: 0xc306c0 ?RegisterAgentc306c0@@YAXPEAVhkpCollisionDispatcher@@@Z
// Adapted bodies: none
#include "AgentFunctions_c306c0.h"

// Makes one kind of agent responsible for the shape types 2 and 19, in either order.
void RegisterAgentc306c0(hkpCollisionDispatcher* a_dispatcher)
{
    AgentFunctions functions;
    functions.unk71 = true;
    functions.unk00 = &Functionc2fbb0;
    functions.unk58 = &Functionc2fc10;
    functions.unk50 = &Functionc2f850;
    functions.unk10 = &Functionc2f990;
    functions.unk18 = &Functionc2fa00;
    functions.unk20 = &Functionc2fa40;
    functions.unk28 = &Functionc2fa90;
    functions.unk08 = &Functionc2fac0;
    functions.unk70 = true;
    a_dispatcher->RegisterAgent(functions, 2, 19);
    functions.unk72 = true;
    a_dispatcher->RegisterAgent(functions, 19, 2);
}
