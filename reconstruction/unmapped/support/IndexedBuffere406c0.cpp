// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit IndexedBufferd92840_d92840; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xe406c0 IndexedBuffere406c0::FindClamped
// CI hash: 0xe406c0 ?FindClamped@IndexedBuffere406c0@@QEAA?AUBufferCursore406c0@@_J@Z
// Adapted bodies: IndexedBufferd92840::FindClamped, from reconstruction/thirdparty/scaleform/IndexedBufferd92840_d92840.cpp, CC0-1.0
#include "IndexedBuffere406c0.h"

// Returns a cursor at the slot that the search gives for the key, clamped to the buffer: a negative slot becomes 0, and one
// past the end becomes the last one. The search gives no negative slot. In an empty buffer the cursor gets -1.
BufferCursore406c0 IndexedBuffere406c0::FindClamped(std::int64_t key)
{
    BufferCursore406c0 result;
    const std::int64_t found = Functione3e770(key);
    result.owner = this;
    if (found < 0) {
        result.index = 0;
    } else if (static_cast<std::uint64_t>(found) >= size) {
        result.index = size - 1;
    } else {
        result.index = found;
    }
    return result;
}
