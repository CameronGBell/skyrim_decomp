// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbBlenderGenerator.h, community declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb41c0 BSCyclicBlendTransitionGenerator_bb41c0::IsValid
// CI hash: 0xbb41c0 ?IsValid@BSCyclicBlendTransitionGenerator_bb41c0@@QEBA_NAEAUhkStringPtr@@@Z
// Adapted bodies: none.
// hkStringPtr, GetClassType: from bshavok/hkbNode.h, labelled there
#include "BSCyclicBlendTransitionGenerator_bb41c0.h"

#include <cfloat>

// The bit of the blender's flags that the check requires, taken to mark a parametric blend (a guess).
constexpr std::uint16_t kFlagParametricBlend = 0x10;

// Writes why the node cannot be used and answers false, or answers true.
bool BSCyclicBlendTransitionGenerator_bb41c0::IsValid(hkStringPtr& a_errorString) const
{
    if (!blenderGenerator) {
        a_errorString = kText_1a03778;
        return false;
    }
    if (blenderGenerator->GetClassType() != GetBlenderGeneratorClass()) {
        a_errorString = kText_1a03798;
        return false;
    }
    if (!(blendDuration > 0.0f)) {
        a_errorString = kText_1a037c0;
        return false;
    }
    if (freezeEventID == -1 && crossBlendEventID == -1) {
        a_errorString = kText_1a03800;
        return false;
    }
    if (!(static_cast<const hkbBlenderGenerator*>(blenderGenerator)->unk5A & kFlagParametricBlend)) {
        a_errorString = kText_1a03838;
        return false;
    }
    if (!(blendDuration > FLT_EPSILON)) {
        a_errorString = kText_1a03878;
        return false;
    }
    return true;
}
