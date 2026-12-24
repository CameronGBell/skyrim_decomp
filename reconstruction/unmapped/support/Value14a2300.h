// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Value14a2300, Value14a2300::Value14a2300, type, kType3, asUInt32, words: GUESS(low) STANDIN; a tagged value, only one of its kinds is seen here
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a value with a tag for its kind.
class Value14a2300
{
public:
    static constexpr std::uint32_t kType3 = 3;

    explicit Value14a2300(std::uint32_t a_value);  // compared: 0x14a2300

    std::uint32_t type;  // 00
    union
    {
        std::uint32_t asUInt32;  // 04
        std::uint32_t words[2];  // 04
    };
};
static_assert(sizeof(Value14a2300) == 0xC, "Value14a2300 size");
