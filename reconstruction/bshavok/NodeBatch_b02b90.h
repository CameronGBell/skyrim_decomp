// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NodeBatch_b02b90, LifoAllocator_b02b90, SubNode_b02b90, NodeEntry_b02b90, FlagPair_b02b90, Slot_b02b90, SlotTable_b02b90, Graph_b02b90, g_memoryRouterTls_b02b90, TlsGetValue, PtrMapGet_b02b90, ProcessBatch_b02b90, CollectAndProcess, ResolveNode, FastBlockAlloc, FastBlockFree, AllocateFromNewChunk, SlowBlockFree, slabSize, cur, end, firstNonLifo, type42, sub30, enabled, redirectIdx68, redirectFlag89, data, slotTable, nodeMap, nodes, nodeCount, flags, maxCount, unk00, unk14, unk40, unk6C, unk70, unk78, unk88, unk8A, unk90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_tlsIndex);
extern std::uint32_t g_memoryRouterTls_b02b90;
extern std::intptr_t PtrMapGet_b02b90(const void* a_map, std::intptr_t a_key, std::intptr_t a_default);
extern std::int32_t  ProcessBatch_b02b90(void** a_slots, std::int32_t a_count, void* a_arg2);

// Thread-local LIFO scratch allocator embedded at offset 0 of the memory router.
struct LifoAllocator_b02b90
{
    void* AllocateFromNewChunk(std::int32_t a_alignedBytes);        // callee at 0xaa31a0
    void  SlowBlockFree(void* a_ptr, std::int32_t a_roundedBytes);  // callee at 0xaa3430

    // Allocates an already-128-byte-aligned scratch block from the active LIFO slab.
    inline void* FastBlockAlloc(std::int32_t a_alignedBytes)
    {
        std::uint8_t* ptr = cur;
        std::uint8_t* next = ptr + a_alignedBytes;
        if (a_alignedBytes <= slabSize && next <= end) {
            cur = next;
            return ptr;
        }
        return AllocateFromNewChunk(a_alignedBytes);
    }

    // Releases a previously allocated scratch block back to the LIFO slab.
    inline void FastBlockFree(void* a_ptr, std::int32_t a_alignedBytes)
    {
        std::int32_t rounded = (a_alignedBytes + 0x0F) & ~0x0F;
        if (a_alignedBytes <= slabSize && static_cast<std::uint8_t*>(a_ptr) + rounded == cur && firstNonLifo != a_ptr) {
            cur = static_cast<std::uint8_t*>(a_ptr);
        } else {
            SlowBlockFree(a_ptr, rounded);
        }
    }

    std::uint64_t unk00[2];      // 00
    std::int32_t  slabSize;      // 10
    std::uint32_t unk14;         // 14
    std::uint8_t* cur;           // 18
    std::uint8_t* end;           // 20
    void*         firstNonLifo;  // 28
};

// Sub-node exposing a type tag byte at offset 0x42.
struct SubNode_b02b90
{
    std::uint64_t unk00[8];  // 00
    std::uint16_t unk40;     // 40
    std::uint8_t  type42;    // 42
};
static_assert(offsetof(SubNode_b02b90, type42) == 0x42, "type42 offset");

// Node wrapper referencing its sub-node at offset 0x30.
struct NodeEntry_b02b90
{
    std::uint64_t  unk00[6];  // 00
    SubNode_b02b90* sub30;    // 30
};

// Two-byte per-node enable entry.
struct FlagPair_b02b90
{
    std::uint8_t enabled;  // 00
    std::uint8_t unk01;    // 01
};
static_assert(sizeof(FlagPair_b02b90) == 0x02, "FlagPair_b02b90 size");

// Slot record (0x90 bytes) supporting optional redirect to another slot index.
struct Slot_b02b90
{
    std::uint64_t unk00[13];      // 00
    std::int32_t  redirectIdx68;  // 68
    std::uint32_t unk6C;          // 6C
    std::uint64_t unk70[3];       // 70
    std::uint8_t  unk88;          // 88
    std::uint8_t  redirectFlag89; // 89
    std::uint8_t  unk8A[6];       // 8A
};
static_assert(sizeof(Slot_b02b90) == 0x90, "Slot_b02b90 size");

// Table wrapper exposing the contiguous array of slots at offset 0.
struct SlotTable_b02b90
{
    Slot_b02b90* data;  // 00
};

// Behavior graph exposing slot table and node-to-slot map.
struct Graph_b02b90
{
    SubNode_b02b90* ResolveNode(SubNode_b02b90* a_sub);  // callee at 0xace660

    std::uint64_t    unk00[19];  // 00
    SlotTable_b02b90* slotTable; // 98
    const void*      nodeMap;    // A0
};
static_assert(offsetof(Graph_b02b90, slotTable) == 0x98, "slotTable offset");
static_assert(offsetof(Graph_b02b90, nodeMap) == 0xA0, "nodeMap offset");

// Batch collector gathering enabled node slots into a LIFO scratch buffer.
class NodeBatch_b02b90
{
public:
    std::int32_t CollectAndProcess(Graph_b02b90* a_graph, void* a_arg2);  // compared: 0xb02b90

    std::uint64_t     unk00[12];  // 00
    NodeEntry_b02b90** nodes;     // 60
    std::int32_t      nodeCount;  // 68
    std::uint32_t     unk6C;      // 6C
    FlagPair_b02b90*  flags;      // 70
    std::uint64_t     unk78[3];   // 78
    std::uint32_t     unk90;      // 90
    std::int32_t      maxCount;   // 94
};
static_assert(offsetof(NodeBatch_b02b90, nodes) == 0x60, "nodes offset");
static_assert(offsetof(NodeBatch_b02b90, flags) == 0x70, "flags offset");
static_assert(offsetof(NodeBatch_b02b90, maxCount) == 0x94, "maxCount offset");
