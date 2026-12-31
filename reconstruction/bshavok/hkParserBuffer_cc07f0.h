// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there; for a resemblance only, not opened: the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkParserBuffer: EXE_RTTI
// hkStreamReader: EXE_RTTI STANDIN; only what these functions need is declared
// SetUnsignedArraySize, CharArray, streamPosition, hkParserTextMark, mark, tokenStart, position, current, buffer, reader, unk38: GUESS(low); offsets and sizes are from the listing
// ReadMore, a_request, Slot01, Slot02, Slot03, Read, a_output, a_count, Expand, a_extra, start, capacity, needed, doubled: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_1_f4.cpp:218 resembles hkParserBuffer::hkParserBuffer (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkStreamReader : public hkReferencedObject
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual int Read(void* a_output, int a_count) = 0;
};

// Sets the count, after making room when needed. The comparisons are without sign.
template <class T>
inline void SetUnsignedArraySize(hkArray<T>& a_array, std::int32_t a_size)
{
    const std::uint32_t size = a_size;
    const std::uint32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < size) {
        const std::uint32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, size < doubled ? doubled : size, sizeof(T));
    }
    a_array._size = a_size;
}

// Starts without storage.
struct CharArray : public hkArray<char>
{
    // Return the beginning of the new space after growing the array.
    char* Expand(int a_extra)
    {
        const int start = _size;
        const int capacity = _capacityAndFlags & 0x3FFFFFFF;
        const int needed = start + a_extra;
        if (capacity < needed) {
            const int doubled = capacity * 2;
            ReserveArray(g_containerHeapAllocator, this, needed < doubled ? doubled : needed, sizeof(char));
        }
        _size += a_extra;
        return _data + start;
    }

    // Starts empty.
    CharArray()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = 0x80000000;
    }
};

// Where the current token starts in the text, and how much of the text is used up; LexBuffer_cc0b50 has the same two members.
struct hkParserTextMark
{
    std::int32_t tokenStart;  // 00
    std::int32_t position;    // 04
};

class hkParserBuffer : public hkReferencedObject
{
public:
    explicit hkParserBuffer(hkStreamReader* a_reader);
    virtual ~hkParserBuffer();
    int ReadMore(int a_request);

    union
    {
        std::int64_t     streamPosition;  // 10, both halves at once; the name is from before the halves were known
        hkParserTextMark mark;            // 10
    };
    char*           current;         // 18
    CharArray       buffer;          // 20
    hkStreamReader* reader;          // 30
    std::int64_t    unk38;           // 38
};
