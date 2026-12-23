// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionca23e0, PairCa23e0, ObjCa23e0, HelperCa28e0, unk00, value08, entries10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PairCa23e0
{
    std::uint8_t unk00[0x08];  // 00
    std::uintptr_t value08;    // 08
};
static_assert(offsetof(PairCa23e0, value08) == 0x08, "value08 offset");
static_assert(sizeof(PairCa23e0) == 0x10, "PairCa23e0 size");

struct ObjCa23e0
{
    std::uint8_t unk00[0x10];   // 00
    const PairCa23e0* entries10;  // 10
};
static_assert(offsetof(ObjCa23e0, entries10) == 0x10, "entries10 offset");

std::int32_t HelperCa28e0(ObjCa23e0* a_self);  // external: 0xca28e0

std::uintptr_t Functionca23e0(ObjCa23e0* a_self);  // compared: 0xca23e0
