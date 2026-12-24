// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner90d470, Element90d470, kNoIndex90d470, g_elements90d470, g_count90d470: GUESS(low)
// Owner90d470::FindIndexByName, Element90d470::name, Element90d470::unk08: GUESS(low)
// a_name, count, i, result, text: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: one record of a global array; only its leading name is read here.
struct Element90d470
{
    const char* name;        // 00
    std::uint64_t unk08[5];  // 08
};
static_assert(sizeof(Element90d470) == 0x30, "Element90d470 size");

// Value that FindIndexByName returns when no element has the name.
constexpr std::uint32_t kNoIndex90d470 = 0xFFFFFFFF;

extern Element90d470* g_elements90d470;  // rva: 0x3256050
extern std::uint32_t g_count90d470;      // rva: 0x3256060

// guess: holder of a static lookup over a global array of named elements.
class Owner90d470
{
public:
    // Returns the index of the first element whose name equals a_name ignoring case (a missing name counts as empty), or kNoIndex90d470.
    static std::uint32_t FindIndexByName(const char* a_name);  // compared: 0x90d470
};
