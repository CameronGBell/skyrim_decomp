// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing using the shared chain and spatial vector declarations.
// AngularLimit_c55840, AxisBounds_c55840, lower, upper, unk08, flags, unk01, axes: GUESS(low) STANDIN
// SelectAngularLimit, a_chain, values, a_body, a_axis, a_value, kTolerance, kAxisMask, kUpper, kLower, kBitsPerAxis: GUESS(low)
// propagated, result, best, selectedBody, selectedAxis, i, axis, value, over, under, violation, bounds, mask, state, shift, encoded, a_state, SetAxis: GUESS(low)
// ArticulatedChain_c55760, SpatialVec_c55760, MultiplySpatial_c55760: declared and labelled in the shared header
#pragma once

#include "ArticulatedChain_c55760.h"

struct AxisBounds_c55840
{
    float upper;                // 00
    float lower;                // 04
    std::uint8_t unk08[0x0C];   // 08
};

constexpr int kBitsPerAxis = 2;
constexpr int kAxisMask = 3;

struct AngularLimit_c55840
{
    // Replace just the pair of bits for this axis.
    void SetAxis(int a_axis, int a_state)
    {
        const int shift = kBitsPerAxis * a_axis;
        const auto mask = static_cast<std::uint8_t>(kAxisMask << shift);
        const int encoded = (a_state & kAxisMask) << shift;
        flags &= ~mask;
        flags |= encoded;
    }

    std::uint8_t flags;          // 00
    std::uint8_t unk01[3];       // 01
    AxisBounds_c55840 axes[3];   // 04
};

void SelectAngularLimit(const ArticulatedChain_c55760& a_chain, int& a_body, int& a_axis, float& a_value);
