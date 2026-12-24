// Source exposure: mixed (the pinned image listing; the merged twin unit FreeFunction_126ff30).
// Code origin: adapted from the matched twin FreeFunction_126ff30 (same instruction shape at another address); written from the pinned image listing. Inferred names are guesses.
// SPDX-License-Identifier: CC0-1.0
// Owner14422c0, Function14422c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_126ff30.h"

struct Owner14422c0
{
    Buffer126ff30 first;          // 00
    std::uint8_t  unk18[0x30];    // 18, not touched by this function
    Buffer126ff30 second;         // 48
    std::uint8_t  unk60[0x198];   // 60, not touched by this function
};
static_assert(offsetof(Owner14422c0, first) == 0x00, "Owner14422c0::first offset");
static_assert(offsetof(Owner14422c0, second) == 0x48, "Owner14422c0::second offset");
static_assert(sizeof(Owner14422c0) == 0x1F8, "Owner14422c0 size");

// Runs the object destructor and optionally frees its storage when bit 0 of a_flags is set.
// noexcept: the target's exception data marks the function as noexcept and has a terminate state covering the two release calls.
Owner14422c0* Function14422c0(Owner14422c0* a_self, std::uint32_t a_flags) noexcept;  // compared: 0x14422c0
