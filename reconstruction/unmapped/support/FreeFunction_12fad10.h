// Source exposure: mixed (the pinned image listing; the merged twin unit FreeFunction_126ff30).
// Code origin: adapted from the matched twin FreeFunction_126ff30 (same instruction shape at another address); written from the pinned image listing. Inferred names are guesses.
// SPDX-License-Identifier: CC0-1.0
// Owner12fad10, Function12fad10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_126ff30.h"

struct Owner12fad10
{
    Buffer126ff30 first;          // 00
    std::uint8_t  unk18[0x30];    // 18, not touched by this function
    Buffer126ff30 second;         // 48
    std::uint8_t  unk60[0x50];    // 60, not touched by this function
};
static_assert(offsetof(Owner12fad10, first) == 0x00, "Owner12fad10::first offset");
static_assert(offsetof(Owner12fad10, second) == 0x48, "Owner12fad10::second offset");
static_assert(sizeof(Owner12fad10) == 0xB0, "Owner12fad10 size");

// Runs the object destructor and optionally frees its storage when bit 0 of a_flags is set.
// noexcept: the target's exception data marks the function as noexcept and has a terminate state covering the two release calls.
Owner12fad10* Function12fad10(Owner12fad10* a_self, std::uint32_t a_flags) noexcept;  // compared: 0x12fad10
