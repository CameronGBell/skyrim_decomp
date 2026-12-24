// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit IndexedBufferd92840_d92840; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IndexedBuffere40730, IndexedBuffere40730::FindClamped, BufferCursore40730, owner, index, key, found, result: GUESS(low)
// IndexedBufferBasee3e770: from IndexedBuffere406c0.h, which labels it
#pragma once

#include <cstddef>
#include <cstdint>

#include "IndexedBuffere406c0.h"

class IndexedBuffere40730;

// A position inside an indexed buffer: the buffer and a zero-based slot.
struct BufferCursore40730
{
    IndexedBuffere40730* owner;  // 00
    std::int64_t index;    // 08
};

class IndexedBuffere40730 : public IndexedBufferBasee3e770
{
public:
    // Returns a cursor at the slot that the search gives for the key, clamped to the buffer: a negative slot becomes 0, and one
    // past the end becomes the last one. The search gives no negative slot. In an empty buffer the cursor gets -1.
    BufferCursore40730 FindClamped(std::int64_t key);  // compared: 0xe40730
};
