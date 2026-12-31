// Source exposure: mixed (the pinned image listing and shared names from hkReferencedObject_aac9a0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NodeMap, ClearAndDeallocate, Destroy, data, numElems, hashMod, hkbNodeCollector, Collect, CollectInto: GUESS(low); offsets and sizes are from the listing
// hkMemoryAllocator: EXE_RTTI; forward declaration following hkReferencedObject_aac9a0.h
// g_containerHeapAllocator: GUESS(low); same allocator as in hkReferencedObject_aac9a0.h
#pragma once

#include <cstddef>
#include <cstdint>

class hkMemoryAllocator;
extern hkMemoryAllocator g_containerHeapAllocator;

struct NodeMap
{
    // Starts empty.
    NodeMap() :
        data(nullptr),
        numElems(0),
        hashMod(-1)
    {}
    // Gives the entries back.
    ~NodeMap()
    {
        ClearAndDeallocate(g_containerHeapAllocator);
        Destroy();
    }
    void ClearAndDeallocate(hkMemoryAllocator& a_allocator);  // callee at 0xaa66b0
    void Destroy();                                           // callee at 0xaa6510
    void*        data;      // 00
    std::int32_t numElems;  // 08
    std::int32_t hashMod;   // 0C
};
class hkbNodeCollector
{
public:
    static void Collect(void* a_unk1, void* a_unk2, void* a_unk3, void* a_unk4, void* a_unk5);
    static void CollectInto(void* a_unk1, void* a_unk2, void* a_unk3, void* a_unk4, NodeMap* a_visited, void* a_unk6, void* a_unk7, void* a_unk8,
        void* a_unk9, bool a_unk10, void* a_unk11);  // callee at 0xaef790
};
