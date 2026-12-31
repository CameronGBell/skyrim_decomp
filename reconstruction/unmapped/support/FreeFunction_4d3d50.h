// Source exposure: mixed (community headers; sibling game-code pattern through bscore/BSTArrayFindAppend_645480.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array append follows bscore/BSTArrayFindAppend_645480.h (fo4-private@1b765c70, author-permission).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function4d3d50, NavTri_4d3d50, NavMesh_4d3d50, MeshPtr_4d3d50, TriRef_4d3d50, EdgeKey_4d3d50, ExistingEntry_4d3d50, IAllocatorFunctor_4d3d50, ScrapAllocator_4d3d50, ScrapAllocatorFunctor_4d3d50, ArrayBase_4d3d50, ExistingArray_4d3d50, EdgeArray_4d3d50, GetMesh_4d3d50: GUESS(low)
// BSScrapArray, BSTArrayBase, BSTArrayAllocatorFunctor, IAllocatorFunctor, AddUninitialized, QItems: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// kNotFound_4d3d50, owner, triIndex, edgeIndex, flags, tris, triCount, refCount, ptr, allocator, pData, capacity, size, Find, Add: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>
#include <new>

struct NavTri_4d3d50
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t flags;  // 0C
};
static_assert(sizeof(NavTri_4d3d50) == 0x10, "NavTri_4d3d50 size");

class NavMesh_4d3d50
{
public:
    virtual ~NavMesh_4d3d50();  // 00

    std::uint32_t DecRef()
    {
        // Interlocked: navmesh reference count is shared across threads.
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    long           refCount;  // 08
    std::uint64_t  unk10;     // 10
    std::uint64_t  unk18;     // 18
    std::uint64_t  unk20;     // 20
    NavTri_4d3d50* tris;      // 28
    std::uint64_t  unk30;     // 30
    std::uint32_t  triCount;  // 38
};

struct MeshPtr_4d3d50
{
    MeshPtr_4d3d50() : ptr(nullptr) {}

    ~MeshPtr_4d3d50()
    {
        NavMesh_4d3d50* held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    NavMesh_4d3d50* ptr;  // 00
};

bool GetMesh_4d3d50(void* a_owner, MeshPtr_4d3d50& a_out);  // callee at 0x11eaa10

struct TriRef_4d3d50
{
    void*         owner;     // 00
    std::uint16_t triIndex;  // 08
};

struct EdgeKey_4d3d50
{
    EdgeKey_4d3d50(void* a_owner, std::uint16_t a_triIndex, std::int32_t a_edgeIndex) :
        owner(a_owner), triIndex(a_triIndex), edgeIndex(a_edgeIndex)
    {
    }

    EdgeKey_4d3d50(const EdgeKey_4d3d50& a_rhs) :
        owner(a_rhs.owner), triIndex(a_rhs.triIndex), edgeIndex(a_rhs.edgeIndex)
    {
    }

    bool operator==(const EdgeKey_4d3d50& a_rhs) const
    {
        return owner == a_rhs.owner && triIndex == a_rhs.triIndex && edgeIndex == a_rhs.edgeIndex;
    }

    void*         owner;      // 00
    std::uint16_t triIndex;   // 08
    std::uint32_t unk0C;      // 0C
    std::int32_t  edgeIndex;  // 10
};
static_assert(sizeof(EdgeKey_4d3d50) == 0x18, "EdgeKey_4d3d50 size");

struct ExistingEntry_4d3d50
{
    EdgeKey_4d3d50 key;    // 00
    std::uint64_t  unk18;  // 18
};
static_assert(sizeof(ExistingEntry_4d3d50) == 0x20, "ExistingEntry_4d3d50 size");

struct IAllocatorFunctor_4d3d50
{
    virtual bool Allocate(std::uint32_t a_amt, std::uint32_t a_elemSize) = 0;  // 00
    virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) = 0;  // 01
    virtual void Deallocate() = 0;                                             // 02
    virtual ~IAllocatorFunctor_4d3d50() {}                                     // 03
};

struct ArrayBase_4d3d50
{
    std::uint32_t AddUninitialized(
        const IAllocatorFunctor_4d3d50& a_functor,
        std::uint32_t                   a_capacity,
        std::uint32_t                   a_elemSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};

struct ScrapAllocator_4d3d50
{
    void*         allocator;  // 00
    void*         pData;      // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
};

struct ScrapAllocatorFunctor_4d3d50 : IAllocatorFunctor_4d3d50
{
    explicit ScrapAllocatorFunctor_4d3d50(ScrapAllocator_4d3d50* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_amt, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) override;
    void Deallocate() override;

    ScrapAllocator_4d3d50* allocator;  // 08
};

struct ExistingArray_4d3d50 : ScrapAllocator_4d3d50, ArrayBase_4d3d50
{
    const ExistingEntry_4d3d50* QItems() const { return static_cast<const ExistingEntry_4d3d50*>(pData); }
};

struct EdgeArray_4d3d50 : ScrapAllocator_4d3d50, ArrayBase_4d3d50
{
    static constexpr std::uint32_t kNotFound_4d3d50 = 0xFFFFFFFF;

    EdgeKey_4d3d50* QItems() { return static_cast<EdgeKey_4d3d50*>(pData); }
    const EdgeKey_4d3d50* QItems() const { return static_cast<const EdgeKey_4d3d50*>(pData); }

    std::uint32_t Find(const EdgeKey_4d3d50& a_key) const
    {
        std::uint32_t       index = kNotFound_4d3d50;
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count && index == kNotFound_4d3d50; ++i) {
            if (QItems()[i] == a_key) {
                index = i;
            }
        }
        return index;
    }

    std::uint32_t Add(const EdgeKey_4d3d50& a_key)
    {
        const std::uint32_t index = AddUninitialized(ScrapAllocatorFunctor_4d3d50(this), capacity, sizeof(EdgeKey_4d3d50));
        if (index != kNotFound_4d3d50) {
            EdgeKey_4d3d50* items = QItems();
            new (&items[index]) EdgeKey_4d3d50(a_key);
        }
        return index;
    }
};

bool Function4d3d50(
    const TriRef_4d3d50*        a_ref,
    const ExistingArray_4d3d50* a_existing,
    EdgeArray_4d3d50*           a_out);  // compared: 0x4d3d50
