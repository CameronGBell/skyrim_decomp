// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce59f0, Arena_ce59f0, Stats_ce59f0, g_label_ce59f0, unknown00, start, unknown14, cursor, unknown24, end, unknown2c, limit, unknown25c, bytes, unknown27c, blocks, unknown284, count, label, used, committed, capacity, overhead: GUESS(low)
#pragma once

#include <cstdint>

extern const char g_label_ce59f0[];

struct Arena_ce59f0
{
    char unknown00[0x10];
    unsigned start;
    char unknown14[0xc];
    unsigned cursor;
    char unknown24[4];
    unsigned end;
    char unknown2c[0x22c];
    unsigned limit;
    char unknown25c[0x1c];
    unsigned bytes;
    char unknown27c[4];
    unsigned blocks;
    char unknown284[4];
    unsigned count;
};

struct Stats_ce59f0
{
    const char* label;
    std::uint64_t used;
    std::uint64_t committed;
    std::uint64_t capacity;
    std::uint64_t overhead;
    std::uint64_t count;
};

void Functionce59f0(const Arena_ce59f0* arena, Stats_ce59f0* stats);
