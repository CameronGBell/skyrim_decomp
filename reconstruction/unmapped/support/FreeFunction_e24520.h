// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathSource_e24520, PathReader_e24520, g_pathSizes_1a3eb98, Functione24520: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathSource_e24520
{
    std::uint8_t        unk00[0x08];
    const std::uint8_t* data08;
    std::uint8_t        unk10[0x20];
    std::uint32_t       scale30;
};
static_assert(offsetof(PathSource_e24520, data08) == 0x08, "PathSource_e24520::data08 offset");
static_assert(offsetof(PathSource_e24520, scale30) == 0x30, "PathSource_e24520::scale30 offset");

struct PathReader_e24520
{
    const std::uint8_t* data00;
    std::uint32_t       unk08;
    std::uint32_t       count0C;
    std::int32_t        startX10;
    std::int32_t        startY14;
    std::uint32_t       style18;
    std::uint32_t       state1C;
    const std::int16_t* ptr16_20;
    const std::int32_t* ptr32_28;
    std::uint32_t       scale30;
};
static_assert(offsetof(PathReader_e24520, unk08) == 0x08, "PathReader_e24520::unk08 offset");
static_assert(offsetof(PathReader_e24520, count0C) == 0x0C, "PathReader_e24520::count0C offset");
static_assert(offsetof(PathReader_e24520, startX10) == 0x10, "PathReader_e24520::startX10 offset");
static_assert(offsetof(PathReader_e24520, startY14) == 0x14, "PathReader_e24520::startY14 offset");
static_assert(offsetof(PathReader_e24520, style18) == 0x18, "PathReader_e24520::style18 offset");
static_assert(offsetof(PathReader_e24520, state1C) == 0x1C, "PathReader_e24520::state1C offset");
static_assert(offsetof(PathReader_e24520, ptr16_20) == 0x20, "PathReader_e24520::ptr16_20 offset");
static_assert(offsetof(PathReader_e24520, ptr32_28) == 0x28, "PathReader_e24520::ptr32_28 offset");
static_assert(offsetof(PathReader_e24520, scale30) == 0x30, "PathReader_e24520::scale30 offset");

extern const std::uint32_t g_pathSizes_1a3eb98[];  // global: 0x1a3eb98

// Initializes a path reader from encoded path data, decoding header flags, alignment, initial coordinates and style.
PathReader_e24520* Functione24520(PathReader_e24520* a_self, const PathSource_e24520* a_src);  // compared: 0xe24520
