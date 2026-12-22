// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1326720, Source1326720, Record1326720, Text1326720, convert1326720, assign1326720, key, capacity, reserved, value, text, extra, count, data, length, end, local, source, record: GUESS(low)
#pragma once

#include <cstdint>

#include <new>

struct Source1326720
{
    std::uint64_t key;
    const char* data;
    std::uint64_t reserved;
    const char* end;
    std::uint64_t capacity;
    char local[56];
    unsigned value;
};

struct Text1326720;
extern "C" bool assign1326720(Text1326720*, const char*, unsigned);

struct Text1326720
{
    char* data;
    unsigned length;

    inline Text1326720(const char* source) : data(nullptr), length(0)
    {
        assign1326720(this, source, 0);
    }
};

struct Record1326720
{
    std::uint64_t key;
    std::uint64_t reserved;
    unsigned value;
    Text1326720 text;
    void* extra;
    unsigned count;
};

extern "C" unsigned convert1326720(unsigned);

Record1326720* Function1326720(Record1326720* record, const Source1326720* source);
