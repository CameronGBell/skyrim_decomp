// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Stream_eca0d0, StreamOps_eca0d0, Buffer_eca0d0, ~Buffer_eca0d0, slots, write, ops, unknown, flags, stream, start, limit, position, data, written, hasPendingData_eca0d0, buffer: GUESS(low)
#pragma once

#include <cstdint>

struct Stream_eca0d0;

struct StreamOps_eca0d0
{
    void (*slots[7])();
    void (*write)(Stream_eca0d0*, const void*, std::uint64_t, std::uint64_t*);
};

struct Stream_eca0d0
{
    const StreamOps_eca0d0* ops;
    std::uint64_t unknown;
    unsigned char flags;
};

struct Buffer_eca0d0
{
    Stream_eca0d0* stream;
    std::uint64_t start;
    std::uint64_t limit;
    std::uint64_t position;
    std::uint64_t unknown;
    const void* data;
    unsigned char flags;

    ~Buffer_eca0d0();
};

static inline bool hasPendingData_eca0d0(const Buffer_eca0d0& buffer);
