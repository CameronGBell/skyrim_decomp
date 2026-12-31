// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and declarations through hkParserBuffer_cc07f0.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcc0a80 hkParserBuffer::ReadMore
// CI hash: 0xcc0a80 ?ReadMore@hkParserBuffer@@QEAAHH@Z
// Adapted bodies: none.
#include "hkParserBuffer_cc0a80.h"

// Append a block, keeping the terminator outside the logical size.
int hkParserBuffer::ReadMore(int a_request)
{
    const int initialSize = buffer._size;
    const auto originalAddress = reinterpret_cast<std::uintptr_t>(buffer._data);
    const int count = a_request >= 256 ? a_request : 256;
    const int extra = count + 1;
    char* tail = buffer.Expand(extra);
    const int newSize = initialSize + reader->Read(tail, count);
    buffer._data[newSize] = 0;
    buffer._size = newSize;

    // Keep the cursor at the same position if the allocation moved.
    const auto newAddress = reinterpret_cast<std::uintptr_t>(buffer._data);
    if (newAddress != originalAddress) {
        current = reinterpret_cast<char*>(reinterpret_cast<std::uintptr_t>(current) + (newAddress - originalAddress));
    }
    return buffer._size - initialSize;
}
