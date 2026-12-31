// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbTransitionEffect_b001c0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb1b630 hkbBlendingTransitionEffect::hkbBlendingTransitionEffect
// CI hash: 0xb1b630 ??0hkbBlendingTransitionEffect@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "hkbBlendingTransitionEffect_b1b630.h"

// Copies the settings; the state of a running blend starts empty.
hkbBlendingTransitionEffect::hkbBlendingTransitionEffect(const hkbBlendingTransitionEffect& a_rhs) :
    hkbTransitionEffect(a_rhs),
    duration(a_rhs.duration),
    fraction(a_rhs.fraction),
    flags(a_rhs.flags),
    endMode(a_rhs.endMode),
    blendCurve(a_rhs.blendCurve),
    fromGenerator(nullptr),
    toGenerator(nullptr),
    unk80(nullptr),
    unk88(0)
{
}
