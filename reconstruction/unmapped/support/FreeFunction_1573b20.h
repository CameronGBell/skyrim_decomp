// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapPoints_1573b20, TransformPoints_1573b20, a_unused, a_points, a_offset, a_rotation, unk00, data, unk10, size: GUESS(low) STANDIN
// NiPoint3, NiMatrix3, g_identityMatrix20ced98: from gamebryo/nimain/NiPoint3_7ab700.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_7ab700.h"

// Partial view of a scrap array of 3D points matching ScrapArray_1572e80 layout.
struct ScrapPoints_1573b20
{
    void*         unk00;  // 00
    NiPoint3*     data;   // 08
    std::uint64_t unk10;  // 10
    std::uint32_t size;   // 18
};
static_assert(offsetof(ScrapPoints_1573b20, data) == 0x08, "ScrapPoints_1573b20::data");
static_assert(offsetof(ScrapPoints_1573b20, size) == 0x18, "ScrapPoints_1573b20::size");

// Multiplies a column vector by a 3x3 matrix.
inline NiPoint3 MultiplyPoint_1573b20(const NiMatrix3& a_matrix, const NiPoint3& a_point)
{
    return NiPoint3(
        a_matrix.entry[0][0] * a_point.x + a_matrix.entry[0][1] * a_point.y + a_matrix.entry[0][2] * a_point.z,
        a_matrix.entry[1][0] * a_point.x + a_matrix.entry[1][1] * a_point.y + a_matrix.entry[1][2] * a_point.z,
        a_matrix.entry[2][0] * a_point.x + a_matrix.entry[2][1] * a_point.y + a_matrix.entry[2][2] * a_point.z);
}

void TransformPoints_1573b20(void* a_unused, ScrapPoints_1573b20* a_points, const NiPoint3* a_offset, const NiMatrix3* a_rotation);  // compared: 0x1573b20
