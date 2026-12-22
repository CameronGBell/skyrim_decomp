// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione031f0, EntryE031f0, DataE031f0, tag00, val04, seed11, count12, items18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryE031f0
{
    std::uint8_t tag00;       // 00
    std::uint8_t unk01[0x03]; // 01
    std::uint32_t val04;      // 04
};
static_assert(sizeof(EntryE031f0) == 0x08, "EntryE031f0 size");
static_assert(offsetof(EntryE031f0, val04) == 0x04, "val04 offset");

struct DataE031f0
{
    std::uint8_t unk00[0x11];  // 00
    std::uint8_t seed11;       // 11
    std::uint16_t count12;     // 12
    std::uint8_t unk14[0x04];  // 14
    EntryE031f0* items18;      // 18
};
static_assert(offsetof(DataE031f0, seed11) == 0x11, "seed11 offset");
static_assert(offsetof(DataE031f0, count12) == 0x12, "count12 offset");
static_assert(offsetof(DataE031f0, items18) == 0x18, "items18 offset");

std::uint64_t Functione031f0(void* unused, const DataE031f0* data);
