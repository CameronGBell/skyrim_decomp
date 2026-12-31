// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Rect_160a930, Node_160a930: GUESS(low); adds ancestor (x, y) offsets to a 4-float rect
#pragma once

#include <cstdint>

struct Rect_160a930
{
    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0c
};

struct Node_160a930
{
    Rect_160a930 ToRoot(const Rect_160a930& rect) const;

    std::uint8_t unk00[0x0C];  // 00
    float x;                   // 0c
    float y;                   // 10
    std::uint8_t unk14[0x1C];  // 14
    Node_160a930* parent;      // 30
};
