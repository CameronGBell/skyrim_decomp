// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the body is that of the merged twin at 0x447930, reconstruction/leaves/ValueChecks.cpp, with the counters at other offsets.
// Adapted bodies: Function447990, from its twin 0x447930 (reconstruction/leaves/ValueChecks.cpp).
// SPDX-License-Identifier: CC0-1.0
// Function447990, Counter447990, Counter447990::unk00, Counter447990::count, Counter447990::limit, Counter447990::misses, Counter447990::totalMisses, a_counter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A counter with a limit that also counts the attempts made at the limit.
struct Counter447990
{
    std::uint8_t  unk00[0x1C];  // 00
    std::uint32_t count;        // 1C
    std::uint32_t limit;        // 20
    std::uint32_t misses;       // 24
    std::uint32_t totalMisses;  // 28
};
static_assert(offsetof(Counter447990, count) == 0x1C, "Counter447990::count offset");
static_assert(offsetof(Counter447990, totalMisses) == 0x28, "Counter447990::totalMisses offset");

// Returns whether the counter was below its limit.
bool Function447990(Counter447990* a_counter);  // compared: 0x447990
