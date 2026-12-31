// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbTransitionEffect_b001c0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBlendingTransitionEffect: EXE_RTTI STANDIN; only what these functions need is declared
// duration, fraction, flags, endMode, blendCurve, fromGenerator, toGenerator, pose, unk80, unk88: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbTransitionEffect_b001c0.h"

class hkbBlendingTransitionEffect : public hkbTransitionEffect
{
public:
    hkbBlendingTransitionEffect(const hkbBlendingTransitionEffect& a_rhs);
    ~hkbBlendingTransitionEffect() override;
    float          duration;       // 50
    float          fraction;       // 54
    std::uint16_t  flags;          // 58
    std::int8_t    endMode;        // 5A
    std::int8_t    blendCurve;     // 5B
    void*          fromGenerator;  // 60
    void*          toGenerator;    // 68
    hkArray<void*> pose;           // 70
    void*          unk80;          // 80
    std::uint16_t  unk88;          // 88
};
