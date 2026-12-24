// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13057d0, Timer13057d0, Clock13057d0, reserved, start, active, timer, frequency13057d0, counter13057d0: GUESS(low)
#pragma once

#include <cstdint>

struct Timer13057d0 {
    std::uint64_t reserved[4];
    std::int64_t start;
    bool active;
};

struct Clock13057d0 {
    std::uint64_t reserved;
    Timer13057d0* timer;
};

extern "C" std::int64_t frequency13057d0();
extern "C" std::int64_t counter13057d0();

std::int64_t Function13057d0(const Clock13057d0* clock);
