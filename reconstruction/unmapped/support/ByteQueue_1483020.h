// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ByteQueue_1483020, Consume, Data, heapBegin, heapEnd, unk10, unk18, inlineBytes, offset, length, MoveBytes_1483020, a_count, a_target, a_source, data: GUESS(low); the class is not identified, the members follow from their use
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// Moves bytes within a buffer; the two ranges may overlap.
inline void MoveBytes_1483020(char* a_target, const char* a_source, std::size_t a_count)
{
    if (a_count != 0) {
        std::memmove(a_target, a_source, a_count);
    }
}

// Bytes that wait to be read. They lie in the object itself until a block on the heap replaces that room.
class ByteQueue_1483020
{
public:
    // Drops a_count bytes from the front.
    void Consume(std::size_t a_count);  // compared: 0x1483020

private:
    // The room for the bytes: the one in the object as long as the heap block is empty.
    char* Data() { return heapBegin == heapEnd ? inlineBytes : heapBegin; }

    char*         heapBegin;            // 0000
    char*         heapEnd;              // 0008
    std::uint64_t unk10;                // 0010
    std::uint64_t unk18;                // 0018
    char          inlineBytes[0x1000];  // 0020
    std::size_t   offset;               // 1020
    std::size_t   length;               // 1028
};
static_assert(sizeof(ByteQueue_1483020) == 0x1030, "ByteQueue_1483020 size");
