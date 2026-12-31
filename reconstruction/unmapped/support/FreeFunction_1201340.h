// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a navmesh grid cell-cache builder that reserves an array, allocates per-cell entries via the heap singleton, and stores the navmesh data handle.
// Function1201340, MemMgr_1201340, g_memMgr_1201340, g_memMgrState_1201340, IAllocFunctor_1201340, AllocFunctor_1201340, ArrayAllocator_1201340, ArrayBase_1201340, Array_1201340, Navmesh_1201340, NavmeshHolder_1201340, CellEntry_1201340, NavmeshCache_1201340: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_1201340 {
    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);

    std::uint8_t unk00[0x08];
};

extern MemMgr_1201340 g_memMgr_1201340;
extern std::uint32_t g_memMgrState_1201340;

struct IAllocFunctor_1201340 {
    virtual ~IAllocFunctor_1201340() {}
    virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;
    virtual bool Resize(std::uint32_t a_copyCount, std::uint32_t a_oldSize, std::uint32_t a_newSize, std::uint32_t a_elemSize) = 0;
};

struct ArrayAllocator_1201340 {
    ArrayAllocator_1201340();
    ~ArrayAllocator_1201340();

    void* data00;
    std::uint32_t capacity08;
};

static_assert(offsetof(ArrayAllocator_1201340, capacity08) == 0x08, "ArrayAllocator_1201340::capacity08 offset");
static_assert(sizeof(ArrayAllocator_1201340) == 0x10, "ArrayAllocator_1201340 size");

struct AllocFunctor_1201340 : IAllocFunctor_1201340 {
    explicit AllocFunctor_1201340(ArrayAllocator_1201340* a_alloc)
        : alloc08(a_alloc) {}

    ~AllocFunctor_1201340() override {}
    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Resize(std::uint32_t a_copyCount, std::uint32_t a_oldSize, std::uint32_t a_newSize, std::uint32_t a_elemSize) override;

    ArrayAllocator_1201340* alloc08;
};

static_assert(offsetof(AllocFunctor_1201340, alloc08) == 0x08, "AllocFunctor_1201340::alloc08 offset");

struct ArrayBase_1201340 {
    ArrayBase_1201340();

    bool Reserve(IAllocFunctor_1201340& a_functor, std::uint32_t a_capacity, std::uint32_t a_newSize, std::uint32_t a_elemSize);
    std::uint32_t AddUninitialized(IAllocFunctor_1201340& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

    std::uint32_t size00;
};

static_assert(sizeof(ArrayBase_1201340) == 0x04, "ArrayBase_1201340 size");

template <class T>
struct Array_1201340 : ArrayAllocator_1201340, ArrayBase_1201340 {
    void Clear() {
        if (data00) {
            size00 = 0;
        }
    }

    void ReserveCapacity(std::uint32_t a_count) {
        AllocFunctor_1201340 functor(this);
        Reserve(functor, capacity08, a_count, static_cast<std::uint32_t>(sizeof(T)));
    }

    std::uint32_t AddSlot() {
        AllocFunctor_1201340 functor(this);
        return AddUninitialized(functor, capacity08, static_cast<std::uint32_t>(sizeof(T)));
    }

    void PushBack(const T& a_value) {
        const std::uint32_t index = AddSlot();
        static_cast<T*>(data00)[index] = a_value;
    }
};

using CellArray_1201340 = Array_1201340<void*>;
static_assert(sizeof(CellArray_1201340) == 0x18, "CellArray_1201340 size");

struct Navmesh_1201340 {
    std::uint32_t GetGridCellCount();
    void* GetData();

    std::uint64_t unk00;
};

struct NavmeshHolder_1201340 {
    Navmesh_1201340* navmesh00;
};

struct CellEntry_1201340 {
    CellEntry_1201340(void* a_owner, std::uint32_t a_cellIndex) {
        flag08 = false;
        owner28 = a_owner;
        cellIndex30 = a_cellIndex;
    }

    virtual ~CellEntry_1201340();

    static void* operator new(std::size_t a_size) {
        if (g_memMgrState_1201340 != 2u) {
            g_memMgr_1201340.EnsureInit(&g_memMgrState_1201340);
        }
        return g_memMgr_1201340.Allocate(a_size, 0u, false);
    }

    bool flag08;
    Array_1201340<void*> items10;
    void* owner28;
    std::uint32_t cellIndex30;
};

static_assert(offsetof(CellEntry_1201340, flag08) == 0x08, "CellEntry_1201340::flag08 offset");
static_assert(offsetof(CellEntry_1201340, items10) == 0x10, "CellEntry_1201340::items10 offset");
static_assert(offsetof(CellEntry_1201340, owner28) == 0x28, "CellEntry_1201340::owner28 offset");
static_assert(offsetof(CellEntry_1201340, cellIndex30) == 0x30, "CellEntry_1201340::cellIndex30 offset");
static_assert(sizeof(CellEntry_1201340) == 0x38, "CellEntry_1201340 size");

struct NavmeshCache_1201340 {
    std::uint64_t unk00;
    Array_1201340<CellEntry_1201340*> cells08;
    void* navmeshData20;
};

static_assert(offsetof(NavmeshCache_1201340, cells08) == 0x08, "NavmeshCache_1201340::cells08 offset");
static_assert(offsetof(NavmeshCache_1201340, navmeshData20) == 0x20, "NavmeshCache_1201340::navmeshData20 offset");

void Function1201340(NavmeshCache_1201340* a_self, NavmeshHolder_1201340* a_holder);
