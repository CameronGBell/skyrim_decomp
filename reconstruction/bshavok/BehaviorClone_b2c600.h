// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BehaviorClone_b2c600, MemoryAllocator_b2c600, GraphObj_b2c600, ChildObj_b2c600, ChildArray_b2c600, Cloner_b2c600, PtrMap_b2c600, g_heapAlloc_b2c600, g_classInfo_b2c600, g_collector_b2c600, CollectChildren_b2c600, SetChildTarget_b2c600, CloneRecursive, AddReference, RemoveReference, FindKey, IsValid, Insert, GetWithDefault, CloneObject, BufFree, Unk_00, Unk_01, Unk_02, Unk_03, root, taggedPtr, data, size, capacityAndFlags, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ChildArray_b2c600;
struct ChildObj_b2c600;
struct GraphObj_b2c600;

// Minimal allocator interface for freeing temporary pointer array storage.
struct MemoryAllocator_b2c600
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_bytes);
};

extern MemoryAllocator_b2c600 g_heapAlloc_b2c600;
extern std::uint64_t          g_classInfo_b2c600;
extern std::uint64_t          g_collector_b2c600;
extern void CollectChildren_b2c600(
    void* a_collector, void* a_root, std::int32_t a_arg2, std::int32_t a_flags, ChildArray_b2c600* a_out);
extern void SetChildTarget_b2c600(ChildObj_b2c600* a_child, GraphObj_b2c600* a_target);

// Reference-counted graph object exposing its root node pointer at offset 0x80.
struct GraphObj_b2c600
{
    void AddReference();     // callee at 0xaa26b0
    void RemoveReference();  // callee at 0xaa2770

    std::uint64_t unk00[16];  // 00
    void*         root;       // 80
};
static_assert(offsetof(GraphObj_b2c600, root) == 0x80, "root offset");

// Child node holding a low-bit-tagged target pointer at offset 0x48.
struct ChildObj_b2c600
{
    std::uint64_t  unk00[9];   // 00
    std::uintptr_t taggedPtr;  // 48
};
static_assert(offsetof(ChildObj_b2c600, taggedPtr) == 0x48, "taggedPtr offset");

// Temporary array of child object pointers freed on destruction.
struct ChildArray_b2c600
{
    // Starts empty with non-owned storage.
    ChildArray_b2c600() : data(nullptr), size(0), capacityAndFlags(static_cast<std::int32_t>(0x80000000U)) {}

    // Releases heap storage if owned.
    ~ChildArray_b2c600()
    {
        size = 0;
        if ((capacityAndFlags & static_cast<std::int32_t>(0x80000000U)) == 0) {
            MemoryAllocator_b2c600* alloc = &g_heapAlloc_b2c600;
            alloc->BufFree(
                data, (capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(ChildObj_b2c600*)));
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000U);
    }

    ChildObj_b2c600** data;              // 00
    std::int32_t      size;              // 08
    std::int32_t      capacityAndFlags;  // 0C
};

// Virtual object cloner interface.
struct Cloner_b2c600
{
    virtual void            Unk_00();
    virtual void            Unk_01();
    virtual void            Unk_02();
    virtual GraphObj_b2c600* CloneObject(void* a_ctx, void* a_obj, void* a_classInfo);
};

// Pointer map tracking already-cloned objects.
struct PtrMap_b2c600
{
    void*            FindKey(void* a_key) const;                                 // callee at 0xab5750
    void             IsValid(std::uint8_t* a_out, void* a_iter) const;           // callee at 0xab5ce0
    void             Insert(void* a_key, GraphObj_b2c600* a_val);        // callee at 0xab5b10
    GraphObj_b2c600* GetWithDefault(void* a_key, GraphObj_b2c600* a_def) const;  // callee at 0xab5ab0
};

// Recursive graph cloning helper.
struct BehaviorClone_b2c600
{
    static GraphObj_b2c600* CloneRecursive(
        void* a_ctx, void* a_obj, Cloner_b2c600* a_cloner, PtrMap_b2c600* a_map);  // compared: 0xb2c600
};
