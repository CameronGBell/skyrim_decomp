// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CreateTracker, g_tracker, RemoveReferenceLockUnchecked, SetTracker, Initialize, TraceTree, Add, unk00, allocator, unk18, AllocationRecord, time, trace, size, AllocationMap, Insert, Record, parent, traces, tracker, blocks, unk90, unk98: GUESS(low); offsets and sizes are from the listing
// TrackingAllocator: GUESS(low) STANDIN; only what these functions need is declared
// TraceNode, nodes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

hkReferencedObject* CreateTracker();  // callee at 0xab2e80
extern hkReferencedObject* g_tracker;
void RemoveReferenceLockUnchecked(hkReferencedObject* a_tracker);  // callee at 0xaa2890
// Makes this the shared tracker.
inline void SetTracker(hkReferencedObject* a_tracker)
{
    if (g_tracker) {
        RemoveReferenceLockUnchecked(g_tracker);
    }
    g_tracker = a_tracker;
}
// The traces that blocks were made with.
struct TraceNode;
struct TraceTree
{
    std::int32_t Add(hkReferencedObject* a_tracker);  // callee at 0xab2850

    hkArray<TraceNode> nodes;      // 00
    void*              allocator;  // 10
    std::int64_t       unk18;      // 18
};

// What is known about one block.
struct alignas(16) AllocationRecord  // probably aligned so that a map can copy the whole record in one piece
{
    std::uint64_t time;   // 00
    std::int32_t  trace;  // 08
    std::int32_t  size;   // 0C
};

struct AllocationMap
{
    void Insert(void* a_allocator, const void* a_block, AllocationRecord a_record);  // callee at 0xc786c0

    std::uint8_t unk00[0x30];  // 00
};

class TrackingAllocator
{
public:
    void        Initialize(void* a_parent, void* a_unk2, void* a_unk3);
    const void* Record(const void* a_block, std::int32_t a_size);

    std::uint8_t        unk00[0x30];  // 00
    void*               parent;       // 30
    TraceTree           traces;       // 38
    hkReferencedObject* tracker;      // 58
    AllocationMap       blocks;       // 60
    void*               unk90;        // 90
    void*               unk98;        // 98
};
