// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15cf950, Buffer_15cf950, begin, end, limit, entries_15cf950, count_15cf950, Insert_15cf950: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer_15cf950
{
    void** begin;
    void** end;
    void** limit;
};

extern "C" {
    extern void** entries_15cf950;
    extern std::uint32_t count_15cf950;
    void Insert_15cf950(Buffer_15cf950* buffer, void** position, void** entry);
}

void Function15cf950(Buffer_15cf950* buffer);
