// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione282e0, Source_e282e0, Dest_e282e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Source_e282e0
{
    std::uint8_t unk00[0x88];
    void* ptr88;
    std::uint32_t count90;
    std::uint8_t unk94[0x0C];
    void* ptrA0;
    std::uint32_t countA8;
};
static_assert(offsetof(Source_e282e0, ptr88) == 0x88, "Source_e282e0::ptr88 offset");
static_assert(offsetof(Source_e282e0, count90) == 0x90, "Source_e282e0::count90 offset");
static_assert(offsetof(Source_e282e0, ptrA0) == 0xA0, "Source_e282e0::ptrA0 offset");
static_assert(offsetof(Source_e282e0, countA8) == 0xA8, "Source_e282e0::countA8 offset");

struct Dest_e282e0
{
    std::uint8_t unk00[0x08];
    void* ptr08;
    void* ptr10;
    std::uint8_t unk18[0x3C];
    std::uint32_t count54;
    std::uint32_t count58;
};
static_assert(offsetof(Dest_e282e0, ptr08) == 0x08, "Dest_e282e0::ptr08 offset");
static_assert(offsetof(Dest_e282e0, ptr10) == 0x10, "Dest_e282e0::ptr10 offset");
static_assert(offsetof(Dest_e282e0, count54) == 0x54, "Dest_e282e0::count54 offset");
static_assert(offsetof(Dest_e282e0, count58) == 0x58, "Dest_e282e0::count58 offset");

void Functione282e0(const Source_e282e0* a_src, Dest_e282e0* a_dst);  // compared: 0xe282e0
