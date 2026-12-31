// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbBehaviorGraph_b00220.h, hkbVariableBindingSet_b00220.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb00220 hkbBlendingTransitionEffect::Functionb00220
// CI hash: 0xb00220 ?Functionb00220@hkbBlendingTransitionEffect@@QEAAXAEAVhkbBehaviorGraph@@PEAVhkbGenerator@@@Z
// Adapted bodies: none
#include "hkbBlendingTransitionEffect_b00220.h"

// How long the old side stays depends on the mode; without a mode the new side decides.
void hkbBlendingTransitionEffect::Functionb00220(hkbBehaviorGraph& a_graph, hkbGenerator* a_toGenerator)
{
    std::int32_t mode;
    if (eventMode == 0) {
        mode = a_graph.GetNodeInfo(a_toGenerator).unk4D ? 1 : 3;
    } else {
        mode = eventMode;
    }
    switch (mode) {
    case 2:
        a_graph.Functionace230(0.0f, a_toGenerator);
        break;
    case 3:
        a_graph.Functionace230(Unk20(), a_toGenerator);
        break;
    }
}
