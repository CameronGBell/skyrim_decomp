// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations, CrashLogger PDB names and layouts, and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// Recipe reason: the comparisons of the weights have the form that the fast floating-point model gives them, and Havok is built without exceptions.
// 0xb01cd0 hkbBlenderGenerator::isValid
// Adapted bodies: none
#include "hkbBlenderGenerator_b01cd0.h"

// Checks that there are children, that each has a generator and that the weights lie between 0 and 1; the message says what is
// wrong. A parametric blend works out the blend weights itself, so they are not checked there.
bool hkbBlenderGenerator::isValid(hkStringPtr& a_errorString) const
{
    if (children._size == 0) {
        a_errorString = g_noChildError19e41f0;
        return false;
    }

    for (std::int32_t i = 0; i < children._size; i++) {
        const BlenderGeneratorChildb01cd0* const* const items = reinterpret_cast<const BlenderGeneratorChildb01cd0* const*>(children._data);
        if (!items[i] || !items[i]->generator) {
            a_errorString = g_missingChildError19e4218;
            return false;
        }
        if (items[i]->worldFromModelWeight < 0.0f || items[i]->worldFromModelWeight > 1.0f) {
            a_errorString = g_motionWeightError19e4240;
            return false;
        }
        if (!(flags & kFlagParametricBlend) && (items[i]->weight < 0.0f || items[i]->weight > 1.0f)) {
            a_errorString = g_blendWeightError19e4270;
            return false;
        }
    }
    return true;
}
