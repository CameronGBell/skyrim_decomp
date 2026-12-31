// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Rect_15e74e0, Node_15e74e0: GUESS(low); returns own rect shifted by ancestor (x, y) offsets
#pragma once

#include <cstdint>

struct Rect_15e74e0
{
    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0c
};

struct Node_15e74e0
{
    Rect_15e74e0 GetRootBounds() const;

    std::uint8_t unk00[0x0C];  // 00
    float left;                // 0c
    float top;                 // 10
    float right;               // 14
    float bottom;              // 18
    std::uint8_t unk1C[0x14];  // 1c
    Node_15e74e0* parent;      // 30
};
