// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, g_tlsSlot_adb4d0, Allocator_adb4d0, g_allocator_adb4d0, LifoAllocator_adb4d0, CalcMapBytes_adb4d0, PointerMap_adb4d0, LocalPointerMap_adb4d0, Node_adb4d0, NodeSlot_adb4d0, NodeList_adb4d0, RemapTarget_adb4d0, GraphSync_adb4d0, SlowAlloc, SlowFree, FastAlloc, FastFreeRounded, InitExternal, Insert, ClearAndDeallocate, DestroyMap, Remap, SyncNodes, slabSize, cur, end, firstNonLifoEnd, elem, numElems, hashMod, buf, bufBytes, unk00, unk80, node, unk08, entries, count, nodeList, remapTarget, unk148: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_slot);

extern std::uint32_t g_tlsSlot_adb4d0;

struct Allocator_adb4d0;

extern Allocator_adb4d0 g_allocator_adb4d0;

struct LifoAllocator_adb4d0
{
    void* SlowAlloc(std::int32_t a_numBytes);
    void  SlowFree(void* a_ptr, std::int32_t a_numBytes);

    // Allocates a 128-byte aligned block from the thread-local LIFO stack or falls back to slow path.
    void* FastAlloc(std::int32_t a_numBytes)
    {
        const std::int32_t  rounded = (a_numBytes + 0x7F) & ~0x7F;
        std::uint8_t* const next = cur + rounded;
        if (rounded <= slabSize && next <= end) {
            std::uint8_t* const ptr = cur;
            cur = next;
            return ptr;
        }
        return SlowAlloc(rounded);
    }

    // Frees a 128-byte-rounded LIFO block on the fast path or delegates to slow free.
    void FastFreeRounded(void* a_ptr, std::int32_t a_rounded)
    {
        const std::int32_t aligned16 = (a_rounded + 0xF) & ~0xF;
        if (a_rounded <= slabSize &&
            static_cast<std::uint8_t*>(a_ptr) + aligned16 == cur &&
            firstNonLifoEnd != a_ptr) {
            cur = static_cast<std::uint8_t*>(a_ptr);
        } else {
            SlowFree(a_ptr, aligned16);
        }
    }

    std::uint8_t  unk00[0x10];      // 00
    std::int32_t  slabSize;         // 10
    std::uint8_t* cur;              // 18
    std::uint8_t* end;              // 20
    std::uint8_t* firstNonLifoEnd;  // 28
};

std::int32_t CalcMapBytes_adb4d0(std::int32_t a_numElems);

struct PointerMap_adb4d0
{
    // Releases any heap storage and destroys the base pointer map.
    ~PointerMap_adb4d0()
    {
        ClearAndDeallocate(g_allocator_adb4d0);
        DestroyMap();
    }

    void InitExternal(void* a_buf, std::int32_t a_numBytes);
    void Insert(Allocator_adb4d0& a_alloc, const void* a_key, const void* a_val);
    void ClearAndDeallocate(Allocator_adb4d0& a_alloc);
    void DestroyMap();

    void*        elem;      // 00
    std::int32_t numElems;  // 08
    std::int32_t hashMod;   // 0C
};

struct LocalPointerMap_adb4d0 : PointerMap_adb4d0
{
    // Initializes the pointer map backed by a LIFO-allocated buffer.
    explicit LocalPointerMap_adb4d0(std::int32_t a_count)
    {
        bufBytes = CalcMapBytes_adb4d0(a_count);
        buf = static_cast<LifoAllocator_adb4d0*>(TlsGetValue(g_tlsSlot_adb4d0))->FastAlloc(bufBytes);
        InitExternal(buf, bufBytes);
    }

    // Clears the map and returns its LIFO backing buffer before base destruction.
    ~LocalPointerMap_adb4d0()
    {
        ClearAndDeallocate(g_allocator_adb4d0);
        const std::int32_t rounded = (bufBytes + 0x7F) & ~0x7F;
        void* const        p = buf;
        static_cast<LifoAllocator_adb4d0*>(TlsGetValue(g_tlsSlot_adb4d0))->FastFreeRounded(p, rounded);
    }

    void*        buf;       // 10
    std::int32_t bufBytes;  // 18
};

struct Node_adb4d0
{
    std::uint8_t unk00[0x80];  // 00
    void*        unk80;        // 80
};
static_assert(offsetof(Node_adb4d0, unk80) == 0x80, "unk80 offset");

struct NodeSlot_adb4d0
{
    Node_adb4d0* node;         // 00
    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(NodeSlot_adb4d0) == 0x50, "NodeSlot_adb4d0 size");

struct NodeList_adb4d0
{
    NodeSlot_adb4d0* entries;      // 00
    std::uint8_t     unk08[0x18];  // 08
    std::int32_t     count;        // 20
};
static_assert(offsetof(NodeList_adb4d0, count) == 0x20, "count offset");

struct RemapTarget_adb4d0
{
    void Remap(PointerMap_adb4d0* a_map);

    std::uint64_t unk00;  // 00
    std::int32_t  count;  // 08
};

class GraphSync_adb4d0
{
public:
    void SyncNodes();

    std::uint8_t      unk00[0x140];  // 000
    NodeList_adb4d0*  nodeList;      // 140
    std::uint64_t     unk148;        // 148
    RemapTarget_adb4d0* remapTarget; // 150
};
static_assert(offsetof(GraphSync_adb4d0, nodeList) == 0x140, "nodeList offset");
static_assert(offsetof(GraphSync_adb4d0, remapTarget) == 0x150, "remapTarget offset");
