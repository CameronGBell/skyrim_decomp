// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function137ae70, State137ae70, Function1382d00: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct State137ae70 {
    std::uint8_t unk00[0x160];
    std::atomic<bool> flag160;
    std::atomic<bool> flag161;
};
static_assert(offsetof(State137ae70, flag160) == 0x160, "flag160 offset");
static_assert(offsetof(State137ae70, flag161) == 0x161, "flag161 offset");

bool Function1382d00(State137ae70* a_state);  // callee: 0x1382d00
bool Function137ae70(State137ae70* a_state);  // compared: 0x137ae70
