// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione3bc00, SpanE3bc00, TableE3bc00, CursorE3bc00, start, length, unknown, spans, count, prefix, table, index, fallback, position, IteratorE3bc00, iterator, AdvanceE3bc00: GUESS(low)
#pragma once

#include <cstdint>

struct SpanE3bc00 {
    std::uint64_t start;
    std::uint64_t length;
    std::uint64_t unknown;
};

struct TableE3bc00 {
    SpanE3bc00* spans;
    std::uint64_t count;
};

struct IteratorE3bc00 {
    TableE3bc00* table;
    std::int64_t index;

    void AdvanceE3bc00()
    {
        if (index < static_cast<std::int64_t>(table->count)) {
            ++index;
        }
    }
};

struct CursorE3bc00 {
    unsigned char prefix[40];
    IteratorE3bc00 iterator;
    TableE3bc00* fallback;
    std::uint64_t position;
};

void Functione3bc00(CursorE3bc00* cursor);
