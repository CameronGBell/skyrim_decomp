// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pt_15e7150, Node_15e7150: GUESS(low); accumulates parent (x, y) offsets onto a point
#pragma once

#include <cstdint>

struct Pt_15e7150
{
    float x;  // 00
    float y;  // 04
};

struct Node_15e7150
{
    Pt_15e7150 ToRoot(const Pt_15e7150& pt) const;

    std::uint8_t unk00[0x0C];  // 00
    float x;                   // 0c
    float y;                   // 10
    std::uint8_t unk14[0x1C];  // 14
    Node_15e7150* parent;      // 30
};
