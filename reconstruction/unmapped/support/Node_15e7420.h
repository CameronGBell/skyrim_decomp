// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pt_15e7420, Node_15e7420: GUESS(low); subtracts parent (x, y) offsets from a point
#pragma once

#include <cstdint>

struct Pt_15e7420
{
    float x;  // 00
    float y;  // 04
};

struct Node_15e7420
{
    Pt_15e7420 FromRoot(const Pt_15e7420& pt) const;

    std::uint8_t unk00[0x0C];  // 00
    float x;                   // 0c
    float y;                   // 10
    std::uint8_t unk14[0x1C];  // 14
    Node_15e7420* parent;      // 30
};
