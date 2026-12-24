// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit IndexedBufferd92840_d92840; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IndexedBuffere406c0, IndexedBuffere406c0::FindClamped, BufferCursore406c0, owner, index, key, found, result: GUESS(low)
// IndexedBufferBasee3e770, IndexedBufferBasee3e770::Functione3e770, unk00, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The part of an indexed buffer the key search works on.
class IndexedBufferBasee3e770
{
public:
    // Searches the ranges for the key. Returns the slot of the range that holds it, or a slot beside it when none does; 0 when
    // the buffer is empty. Never negative.
    std::int64_t Functione3e770(std::int64_t key);  // callee at 0xe3e770, declared only

    std::uint64_t unk00;  // 00
    std::uint64_t size;   // 08
};
static_assert(offsetof(IndexedBufferBasee3e770, size) == 0x08, "IndexedBufferBasee3e770::size");

class IndexedBuffere406c0;

// A position inside an indexed buffer: the buffer and a zero-based slot.
struct BufferCursore406c0
{
    IndexedBuffere406c0* owner;  // 00
    std::int64_t index;    // 08
};

class IndexedBuffere406c0 : public IndexedBufferBasee3e770
{
public:
    // Returns a cursor at the slot that the search gives for the key, clamped to the buffer: a negative slot becomes 0, and one
    // past the end becomes the last one. The search gives no negative slot. In an empty buffer the cursor gets -1.
    BufferCursore406c0 FindClamped(std::int64_t key);  // compared: 0xe406c0
};
