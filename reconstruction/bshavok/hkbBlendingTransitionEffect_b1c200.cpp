// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbBehaviorGraph_b00220.h, hkbVariableBindingSet_b00220.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb1c200 hkbBlendingTransitionEffect::Functionb1c200
// CI hash: 0xb1c200 ?Functionb1c200@hkbBlendingTransitionEffect@@QEBA_NAEAVhkbBehaviorGraph@@@Z
// Adapted bodies: none
#include "hkbBlendingTransitionEffect_b1c200.h"

// Whether both sides have a value of their own.
bool hkbBlendingTransitionEffect::Functionb1c200(hkbBehaviorGraph& a_graph) const
{
    return a_graph.GetNodeInfo(fromGenerator).unk40 != 0.0f && a_graph.GetNodeInfo(toGenerator).unk40 != 0.0f;
}
