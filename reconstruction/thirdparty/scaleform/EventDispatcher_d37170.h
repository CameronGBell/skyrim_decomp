// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EventRecord_d37170, mask, unk04, unk08, EventDispatcher_d37170, DispatchSingle, DispatchMask, CountSetBits_d37170, a_event, a_arg: GUESS(low)
#pragma once

#include <cstdint>

struct EventRecord_d37170
{
    std::uint32_t mask;   // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
};

// Counts set bits in a 32-bit mask using parallel bit-field sums.
inline std::uint8_t CountSetBits_d37170(std::uint32_t a_value)
{
    std::uint32_t v = ((a_value >> 1) & 0x55555555U) + (a_value & 0x55555555U);
    v = ((v >> 2) & 0x33333333U) + (v & 0x33333333U);
    v = ((v >> 4) & 0x0F0F0F0FU) + (v & 0x0F0F0F0FU);
    return static_cast<std::uint8_t>(v % 255U);
}

struct EventDispatcher_d37170
{
    void DispatchSingle(const EventRecord_d37170* a_event, void* a_arg);
    void DispatchMask(const EventRecord_d37170* a_event, void* a_arg);
};
