// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond03e50, Box_d03e50, Functiond03c30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Box_d03e50
{
    float x00;  // 00
    float y04;  // 04
    float z08;  // 08
    float y0C;  // 0C
    float z10;  // 10
    float w14;  // 14
};
static_assert(offsetof(Box_d03e50, w14) == 0x14, "Box_d03e50::w14 offset");
static_assert(sizeof(Box_d03e50) == 0x18, "Box_d03e50 size");

void Functiond03c30(void* a_obj, const Box_d03e50* a_box, void* a_extra);

void Functiond03e50(void* a_obj, float a_p1, float a_p2, float a_p3, float a_p4, void* a_extra);  // compared: 0xd03e50
