// Source exposure: mixed (the pinned image listing; the merged twin unit FreeFunction_126ff30).
// Code origin: adapted from the matched twin FreeFunction_126ff30 (same instruction shape at another address); written from the pinned image listing. Inferred names are guesses.
// SPDX-License-Identifier: CC0-1.0
// Owner1294480, Function1294480: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_126ff30.h"

struct Owner1294480
{
    Buffer126ff30 first;          // 00
    std::uint8_t  unk18[0x68];    // 18, not touched by this function
    Buffer126ff30 second;         // 80
    std::uint8_t  unk98[0x1FA8];  // 98, not touched by this function
};
static_assert(offsetof(Owner1294480, first) == 0x00, "Owner1294480::first offset");
static_assert(offsetof(Owner1294480, second) == 0x80, "Owner1294480::second offset");
static_assert(sizeof(Owner1294480) == 0x2040, "Owner1294480 size");

// Runs the object destructor and optionally frees its storage when bit 0 of a_flags is set.
// noexcept: the target's exception data marks the function as noexcept and has a terminate state covering the two release calls.
Owner1294480* Function1294480(Owner1294480* a_self, std::uint32_t a_flags) noexcept;  // compared: 0x1294480
