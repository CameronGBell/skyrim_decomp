// Source exposure: mixed (the pinned image listing; through bshavok/hkAabb.h and bshavok/hkArrayOps.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Vertex_1153e00, Face_1153e00, Corner_1153e00, GetExtentSum1153e00, a_corners, points, box, diagonal, result: GUESS(low) STANDIN
#pragma once

#include "bshavok/hkAabb.h"
#include "bshavok/hkArrayOps.h"
#include "bshavok/hkArrayResize.h"

#include <cstdint>

// A corner of a face; the position is kept as one SIMD value.
struct Vertex_1153e00
{
    std::uint8_t unk00[0x20];  // 00
    __m128       position;     // 20
};
static_assert(offsetof(Vertex_1153e00, position) == 0x20, "Vertex_1153e00::position offset");

// A face with three corners.
struct Face_1153e00
{
    std::uint8_t    unk00[0x10];  // 00
    Vertex_1153e00* vertices[3];  // 10
};
static_assert(offsetof(Face_1153e00, vertices) == 0x10, "Face_1153e00::vertices offset");

// One edge of a face: the face and the number of the corner it starts at.
struct Corner_1153e00
{
    Face_1153e00* face;   // 00
    std::int32_t  index;  // 08
    std::int32_t  unk0C;  // 0C
};
static_assert(sizeof(Corner_1153e00) == 0x10, "Corner_1153e00 size");

void ComputeAabbaa7bb0(const __m128* a_points, std::int32_t a_count, hkAabb& a_result);  // callee at 0xaa7bb0

// Guess: collects both ends of every edge and returns the sum of the three sizes of the box around them.
float GetExtentSum1153e00(const hkArray<Corner_1153e00>& a_corners);
