// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functiond5b7b0, AllocInfo_d5b7b0, Heap_d5b7b0, NodeLink_d5b7b0, Node_d5b7b0, Chunk_d5b7b0, NodeArray_d5b7b0, Pool_d5b7b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct AllocInfo_d5b7b0
{
    // Initializes the allocation info with a stat identifier.
    inline explicit AllocInfo_d5b7b0(std::uint32_t a_statId) : statId(a_statId) {}

    std::uint32_t statId;  // 00
    std::uint32_t unk04;   // 04
};
static_assert(sizeof(AllocInfo_d5b7b0) == 0x08, "AllocInfo_d5b7b0 size");

struct Heap_d5b7b0
{
    virtual ~Heap_d5b7b0();                                                   // 00
    virtual void  VSlot01() = 0;                                              // 01
    virtual void  VSlot02() = 0;                                              // 02
    virtual void  VSlot03() = 0;                                              // 03
    virtual void  VSlot04() = 0;                                              // 04
    virtual void  VSlot05() = 0;                                              // 05
    virtual void  VSlot06() = 0;                                              // 06
    virtual void  VSlot07() = 0;                                              // 07
    virtual void  VSlot08() = 0;                                              // 08
    virtual void  VSlot09() = 0;                                              // 09
    virtual void* Alloc(std::size_t a_size, const AllocInfo_d5b7b0* a_info) = 0;  // 0A

    // Allocates a_size bytes with a stack-allocated AllocInfo_d5b7b0 carrying a_statId.
    inline void* AllocStat(std::size_t a_size, std::uint32_t a_statId)
    {
        AllocInfo_d5b7b0 info(a_statId);
        return Alloc(a_size, &info);
    }
};

struct NodeLink_d5b7b0
{
    // Links a_node immediately before this sentinel node in the circular list.
    inline void PushBack(NodeLink_d5b7b0* a_node)
    {
        a_node->prev = prev;
        a_node->next = this;
        prev->next = a_node;
        prev = a_node;
    }

    NodeLink_d5b7b0* prev;  // 00
    NodeLink_d5b7b0* next;  // 08
};
static_assert(sizeof(NodeLink_d5b7b0) == 0x10, "NodeLink_d5b7b0 size");

struct Node_d5b7b0 : NodeLink_d5b7b0
{
    // Initializes a newly acquired pool node to its default empty state.
    inline void Init()
    {
        id10 = -1;
        unk18 = 0;
        unk20 = 0;
        unk28 = 0;
        unk30 = 0;
        unk38 = 0;
        unk40 = 0;
        unk48 = 0;
        unk50 = 0;
        unk58 = 0;
        byte60 = 0xFFu;
        byte61 = 0u;
    }

    std::int32_t  id10;     // 10
    std::int32_t  key14;    // 14
    std::uint64_t unk18;    // 18
    std::uint64_t unk20;    // 20
    std::uint64_t unk28;    // 28
    std::uint64_t unk30;    // 30
    std::uint64_t unk38;    // 38
    std::uint64_t unk40;    // 40
    std::uint64_t unk48;    // 48
    std::uint64_t unk50;    // 50
    std::uint64_t unk58;    // 58
    std::uint8_t  byte60;   // 60
    std::uint8_t  byte61;   // 61
};
static_assert(offsetof(Node_d5b7b0, id10) == 0x10, "Node_d5b7b0::id10 offset");
static_assert(offsetof(Node_d5b7b0, key14) == 0x14, "Node_d5b7b0::key14 offset");
static_assert(offsetof(Node_d5b7b0, byte60) == 0x60, "Node_d5b7b0::byte60 offset");
static_assert(sizeof(Node_d5b7b0) == 0x68, "Node_d5b7b0 size");

struct Chunk_d5b7b0
{
    Node_d5b7b0   nodes[50];  // 0000
    Chunk_d5b7b0* next;       // 1450
};
static_assert(offsetof(Chunk_d5b7b0, next) == 0x1450, "Chunk_d5b7b0::next offset");
static_assert(sizeof(Chunk_d5b7b0) == 0x1458, "Chunk_d5b7b0 size");

struct NodeArray_d5b7b0
{
    void Resize_d656a0(std::size_t a_newSize);  // callee at 0xd656a0

    // Returns the first index whose node key is strictly greater than a_key.
    inline std::size_t UpperBound(std::int32_t a_key) const
    {
        std::ptrdiff_t first = 0;
        std::ptrdiff_t len = static_cast<std::ptrdiff_t>(size);
        while (len > 0) {
            const std::ptrdiff_t half = len >> 1;
            const std::ptrdiff_t mid = first + half;
            if (a_key < data[mid]->key14) {
                len = half;
            } else {
                first = mid + 1;
                len = len - half - 1;
            }
        }
        return static_cast<std::size_t>(first);
    }

    // Inserts a_node at a_index, shifting trailing elements right by one slot.
    inline void InsertAt(std::size_t a_index, Node_d5b7b0* a_node)
    {
        Resize_d656a0(size + 1u);
        if (a_index < size - 1u) {
            std::memmove(&data[a_index + 1u], &data[a_index], (size - a_index - 1u) * sizeof(Node_d5b7b0*));
        }
        data[a_index] = a_node;
    }

    Node_d5b7b0** data;      // 00
    std::size_t   size;      // 08
    std::size_t   capacity;  // 10
};
static_assert(sizeof(NodeArray_d5b7b0) == 0x18, "NodeArray_d5b7b0 size");

struct Pool_d5b7b0
{
    Chunk_d5b7b0*    firstChunk00;   // 00
    Chunk_d5b7b0*    curChunk08;     // 08
    std::uint32_t    usedInChunk10;  // 10
    Node_d5b7b0*     freeList18;     // 18
    Heap_d5b7b0*     heap20;         // 20
    NodeArray_d5b7b0 sorted28;       // 28
    std::uint64_t    unk40;          // 40
    NodeLink_d5b7b0  listHead48;     // 48
};
static_assert(offsetof(Pool_d5b7b0, usedInChunk10) == 0x10, "Pool_d5b7b0::usedInChunk10 offset");
static_assert(offsetof(Pool_d5b7b0, freeList18) == 0x18, "Pool_d5b7b0::freeList18 offset");
static_assert(offsetof(Pool_d5b7b0, heap20) == 0x20, "Pool_d5b7b0::heap20 offset");
static_assert(offsetof(Pool_d5b7b0, sorted28) == 0x28, "Pool_d5b7b0::sorted28 offset");
static_assert(offsetof(Pool_d5b7b0, listHead48) == 0x48, "Pool_d5b7b0::listHead48 offset");

Node_d5b7b0* Functiond5b7b0(Pool_d5b7b0* a_self, std::int32_t a_key);  // compared: 0xd5b7b0
