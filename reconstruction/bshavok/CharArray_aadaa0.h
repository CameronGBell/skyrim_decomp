// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there; locations in the FO3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_containerTempAllocator, StringLength, CopyBytes, MoveBytes, SetSize, EndsWith, Clear, ChompEnd, Slice, Set, SetLength, text: GUESS(low); offsets and sizes are from the listing
// CharArray, hkStringBuf: GUESS(low) STANDIN; only what these functions need is declared
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a80000_o2_3.cpp:35 resembles CharArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

extern hkMemoryAllocator g_containerTempAllocator;
std::int32_t StringLength(const char* a_text);  // callee at 0xaa5a90
void CopyBytes(char* a_to, const char* a_from, std::int32_t a_count);  // callee at 0xaaa8a0
void MoveBytes(char* a_to, const char* a_from, std::int32_t a_count);  // callee at 0xaaaa10

struct CharArray : hkArray<char>
{
    char& operator[](std::int32_t a_index) { return _data[a_index]; }

    // Makes room when needed, then sets the count.
    void SetSize(std::int32_t a_size)
    {
        const std::int32_t capacity = _capacityAndFlags & 0x3FFFFFFF;
        if (capacity < a_size) {
            const std::int32_t doubled = capacity * 2;
            ReserveArray(g_containerTempAllocator, this, a_size < doubled ? doubled : a_size, 1);
        }
        _size = a_size;
    }
};

struct hkStringBuf
{
    std::int32_t EndsWith(const char* a_text) const;
    void         Clear();
    void         ChompEnd(std::int32_t a_count);
    void         Slice(std::int32_t a_start, std::int32_t a_length);
    void         Set(const char* a_text, std::int32_t a_length);

    // Sets the length and writes the end mark.
    void SetLength(std::int32_t a_length)
    {
        text.SetSize(a_length + 1);
        text[a_length] = 0;
    }

    CharArray text;  // 00
};
