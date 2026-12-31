// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkSingletonInitNode_ab3b40, MemoryAllocator_ab3b40, NodeArray_ab3b40, g_singletonList_ab3b40, g_tempAlloc_ab3b40, ReserveOneMore_ab3b40, Populate, PushBack, RemoveAt, BufFree, Unk_00, Unk_01, Unk_02, Unk_03, unk00, createFunc, next, value, data, size, capacityAndFlags: GUESS(low)
#pragma once

#include <cstdint>

struct HkSingletonInitNode_ab3b40;
struct NodeArray_ab3b40;

// Minimal allocator interface for freeing temporary array storage.
struct MemoryAllocator_ab3b40
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_bytes);
};

extern HkSingletonInitNode_ab3b40* g_singletonList_ab3b40;
extern MemoryAllocator_ab3b40      g_tempAlloc_ab3b40;
extern void ReserveOneMore_ab3b40(MemoryAllocator_ab3b40* a_alloc, NodeArray_ab3b40* a_array, std::int32_t a_elemSize);

// Dynamic pointer array of deferred singleton init nodes.
struct NodeArray_ab3b40
{
    // Starts with an empty non-owned buffer.
    NodeArray_ab3b40() : data(nullptr), size(0), capacityAndFlags(static_cast<std::int32_t>(0x80000000U)) {}

    // Frees owned heap storage on scope exit.
    ~NodeArray_ab3b40()
    {
        size = 0;
        if ((capacityAndFlags & static_cast<std::int32_t>(0x80000000U)) == 0) {
            MemoryAllocator_ab3b40* alloc = &g_tempAlloc_ab3b40;
            alloc->BufFree(
                data, (capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(HkSingletonInitNode_ab3b40*)));
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000U);
    }

    // Appends a node pointer, growing storage when full.
    inline void PushBack(HkSingletonInitNode_ab3b40* a_node)
    {
        if (size == (capacityAndFlags & 0x3FFFFFFF)) {
            ReserveOneMore_ab3b40(&g_tempAlloc_ab3b40, this, static_cast<std::int32_t>(sizeof(HkSingletonInitNode_ab3b40*)));
        }
        data[size++] = a_node;
    }

    // Removes the entry at a_index by swapping with the tail element.
    inline void RemoveAt(std::int32_t a_index)
    {
        --size;
        if (size != a_index) {
            data[a_index] = data[size];
        }
    }

    HkSingletonInitNode_ab3b40** data;              // 00
    std::int32_t                 size;              // 08
    std::int32_t                 capacityAndFlags;  // 0C
};

// Linked-list node describing a lazily created singleton instance.
struct HkSingletonInitNode_ab3b40
{
    static void Populate();  // compared: 0xab3b40

    std::uint64_t               unk00;       // 00
    void*                     (*createFunc)();  // 08
    HkSingletonInitNode_ab3b40* next;        // 10
    void**                      value;       // 18
};
