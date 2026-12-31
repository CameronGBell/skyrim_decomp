// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_containerTempAllocator, _data, _size, _capacityAndFlags, inlineChars, Parse, ParseInto: GUESS(low); offsets and sizes are from the listing
// hkStringBuf, TypeParser: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

extern hkMemoryAllocator g_containerTempAllocator;
struct hkStringBuf
{
    // Starts as the empty text.
    hkStringBuf()
    {
        _data = inlineChars;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000080);
        _size = 1;
        inlineChars[0] = 0;
    }
    // Gives back a buffer from the heap.
    ~hkStringBuf()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            FreeBuffer(g_containerTempAllocator, _data, _capacityAndFlags & 0x3FFFFFFF);
        }
    }
    char*        _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
    char         inlineChars[0x80];  // 10
};
class TypeParser
{
public:
    void Parse(void* a_unk1, void* a_unk2, void* a_unk3);
    void ParseInto(void* a_unk1, hkStringBuf& a_text, void* a_unk3, void* a_unk4);  // callee at 0xac3ee0
};
