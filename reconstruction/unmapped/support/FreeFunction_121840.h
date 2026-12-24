// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function121840, Buffer_121840, first, last, limit, g_buffer_121840: GUESS(low)
#pragma once

#include <memory>
#include <cstdint>

struct Buffer_121840 {
    std::uint64_t* first;
    std::uint64_t* last;
    std::uint64_t* limit;
};

extern "C" Buffer_121840 g_buffer_121840;

void Function121840();
