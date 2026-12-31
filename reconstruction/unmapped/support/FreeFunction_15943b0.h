// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing and the merged project unit credited below.
// SPDX-License-Identifier: CC0-1.0
// Function15943b0, Copy15943b0, Dimensions15943b0, Chunk15943b0, Dispatch15943b0, a_queue, a_width, a_height, a_data, a_item, offset, length, data, width, height, a_offset, a_length, remaining, amount, dimensions, chunk, result, guard: GUESS(low) STANDIN; inferred from the operations and layout
// Context_15947b0, Request_15947b0, Guard_15947b0 and their members: declared and labelled in the included headers.
// Adapted bodies: Request setup and Dispatch15943b0 follow unmapped/support/FreeFunction_15947b0.cpp (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_15947b0.h"

// noexcept: no state change at the copy call. FreeFunction_10c240.cpp only calls memcpy_s.
void Copy15943b0(void*, std::size_t, const void*, std::size_t) noexcept;  // callee at 0x10c240

struct Dimensions15943b0 : Request_15947b0
{
    Dimensions15943b0(std::uint32_t a_width, std::uint32_t a_height)
    {
        size = sizeof(*this);
        code = 41;
        kind = 1;
        width = a_width;
        height = a_height;
    }

    std::uint32_t width;
    std::uint32_t height;
};

struct Chunk15943b0 : Request_15947b0
{
    Chunk15943b0(std::size_t a_offset, std::size_t a_length)
    {
        size = sizeof(*this);
        code = 42;
        kind = 1;
        offset = a_offset;
        length = a_length;
    }

    std::size_t offset;
    std::size_t length;
    std::uint8_t data[4096];
};
static_assert(sizeof(Dimensions15943b0) == 0x14, "dimensions message size");
static_assert(sizeof(Chunk15943b0) == 0x1020, "chunk message size");

inline void Dispatch15943b0(Context_15947b0& a_queue, Request_15947b0& a_item)
{
    Guard_15947b0 guard(&a_queue.lock);
    unsigned result;
    a_queue.sink.submit(&result, &a_item, a_item.size);
}

void Function15943b0(Context_15947b0& a_queue, std::uint32_t a_width, std::uint32_t a_height, const std::uint8_t* a_data);
