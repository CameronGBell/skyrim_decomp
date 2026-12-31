// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeArrayBuffer, SplitEntry, unk00, SplitList, _data, _size, _capacityAndFlags, hkpMoppNode, Split, SplitNodes: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Gives the block of an array back.
template <class T>
inline void FreeArrayBuffer(hkMemoryAllocator& a_allocator, T* a_buffer, std::int32_t a_numElements)
{
    a_allocator.BufFree(a_buffer, a_numElements * static_cast<std::int32_t>(sizeof(T)));
}

struct SplitEntry
{
    std::uint8_t unk00[0x30];  // 00
};

struct SplitList
{
    // Starts empty.
    SplitList() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(static_cast<std::int32_t>(0x80000000))
    {}
    // Gives the elements back.
    ~SplitList()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            FreeArrayBuffer(g_containerHeapAllocator, _data, _capacityAndFlags & 0x3FFFFFFF);
        }
    }
    SplitEntry*  _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};
class hkpMoppNode
{
public:
    hkpMoppNode* Split(void* a_unk1, void* a_unk2, void* a_unk3, void* a_unk4);
};
void SplitNodes(char* a_unk1, void* a_unk2, void* a_unk3, void* a_unk4, void* a_unk5, hkpMoppNode* a_node, void* a_unk7, SplitList* a_list);  // callee at 0x1119ac0
