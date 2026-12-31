// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TriangleSoup, AddTriangle, unk00, indices: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class TriangleSoup
{
public:
    void AddTriangle(std::int32_t a_start, float a_radius, void* a_unk3, void* a_unk4, void* a_unk5);
    void AddTriangle(std::int32_t a_first, std::int32_t a_second, std::int32_t a_third, float a_radius, void* a_unk5, void* a_unk6, void* a_unk7);  // callee at 0x10e66a0
    std::uint8_t         unk00[0x20];  // 00
    const std::uint16_t* indices;      // 20
};
