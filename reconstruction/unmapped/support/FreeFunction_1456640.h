// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1456640, Entry_1456640, storage, Range_1456640, first, last, limit, count, Reset_1456640, Release_1456640: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_1456640
{
    std::uint8_t storage[0x900];
};

struct Range_1456640
{
    Entry_1456640* first;
    Entry_1456640* last;
    Entry_1456640* limit;
    std::uint64_t count;
};

extern "C" void Reset_1456640(Range_1456640* range);
extern "C" void Release_1456640(Entry_1456640* entry, unsigned flags);

void Function1456640(Range_1456640* range);
