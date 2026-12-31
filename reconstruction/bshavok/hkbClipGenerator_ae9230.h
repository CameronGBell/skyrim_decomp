// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbClipGenerator_ae8210.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimationBinding: EXE_RTTI STANDIN; the merged bshavok/hkaAnimationBinding.h has the whole class but stands on another node header
// hkaAnimation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// animation, duration, originalSkeletonName: OBSERVED; the member names in the image's class descriptions, as in the merged bshavok/hkaAnimationBinding.h
// g_maxEchoes20c2520, unk10: GUESS(low)
// hkbClipGenerator, startEcho, AnimationControl, hkReferencedObject, hkStringPtr: from bshavok/hkbClipGenerator_ae8210.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbClipGenerator_ae8210.h"

// The frames of one animation.
class hkaAnimation : public hkReferencedObject
{
public:
    std::int32_t unk10;     // 10
    float        duration;  // 14
};
static_assert(offsetof(hkaAnimation, duration) == 0x14, "hkaAnimation::duration offset");

// Tells which bones an animation drives.
class hkaAnimationBinding : public hkReferencedObject
{
public:
    hkStringPtr   originalSkeletonName;  // 10
    hkaAnimation* animation;             // 18
};
static_assert(offsetof(hkaAnimationBinding, animation) == 0x18, "hkaAnimationBinding::animation offset");

// How many fading copies a clip may have.
extern const std::int8_t g_maxEchoes20c2520;
