// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x90d470 (unmapped/support/Owner90d470_90d470): source copied, names replaced by placeholders.
// Owner90d500, Element90d500, kNoIndex90d500, g_elements90d500, g_count90d500: GUESS(low)
// Owner90d500::FindIndexByName, Element90d500::name, Element90d500::unk08: GUESS(low)
// a_name, count, i, result, text: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: one record of a global array; only its leading name is read here.
struct Element90d500
{
    const char* name;        // 00
    std::uint64_t unk08[5];  // 08
};
static_assert(sizeof(Element90d500) == 0x30, "Element90d500 size");

// Value that FindIndexByName returns when no element has the name.
constexpr std::uint32_t kNoIndex90d500 = 0xFFFFFFFF;

extern Element90d500* g_elements90d500;  // rva: 0x3256038
extern std::uint32_t g_count90d500;      // rva: 0x3256048

// guess: holder of a static lookup over a global array of named elements.
class Owner90d500
{
public:
    // Returns the index of the first element whose name equals a_name ignoring case (a missing name counts as empty), or kNoIndex90d500.
    static std::uint32_t FindIndexByName(const char* a_name);  // compared: 0x90d500
};
