// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin Ownere2b8f0 (skyrim/interface/Ownere2b8f0.cpp, a twin of matched 0x15e7b50 UI_image3_15e7b50); the field offsets differ and are taken from the pinned image listing. Inferred names are guesses.
// Adapted bodies: reconstruction/skyrim/interface/Ownere2b8f0.cpp (merged in this repository; its copy routine is the shape taken here, and its source record comes from UI_image3_15e7b50.h).
// SPDX-License-Identifier: CC0-1.0
// OwnerE2b920, Functione2b920, unk00, tag, x, y, z: GUESS(low)
// UI_image3Source: GUESS(low); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/UI_image3_15e7b50.h"

struct OwnerE2b920
{
    std::uint8_t  unk00[0xBC];  // 00, not touched by this function
    std::uint32_t tag;          // BC
    float         x;            // C0
    float         y;            // C4
    float         z;            // C8
};
static_assert(offsetof(OwnerE2b920, tag) == 0xBC, "OwnerE2b920::tag offset");
static_assert(offsetof(OwnerE2b920, x) == 0xC0, "OwnerE2b920::x offset");
static_assert(offsetof(OwnerE2b920, y) == 0xC4, "OwnerE2b920::y offset");
static_assert(offsetof(OwnerE2b920, z) == 0xC8, "OwnerE2b920::z offset");

// Copies the tag and the three floats of the source record into the object.
// compared: 0xe2b920
void Functione2b920(OwnerE2b920* a_self, const UI_image3Source* a_src);
