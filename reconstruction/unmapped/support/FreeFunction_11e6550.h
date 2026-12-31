// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11e6550, g_allocContext_11e6550, ContextScope_11e6550, RefObj_11e6550, RefPtr_11e6550, AllocFunctorBase_11e6550, HeapAlloc_11e6550, AllocFunctor_11e6550, ArrayBase_11e6550, PtrArray_11e6550, Owner_11e6550: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

extern thread_local std::uint32_t g_allocContext_11e6550;  // external: tls:0x768

struct ContextScope_11e6550
{
    explicit inline ContextScope_11e6550(std::uint32_t a_context)
    {
        previous00 = g_allocContext_11e6550;
        g_allocContext_11e6550 = a_context;
    }

    inline ~ContextScope_11e6550()
    {
        g_allocContext_11e6550 = previous00;
    }

    std::uint32_t previous00;  // 00
};

struct RefObj_11e6550
{
    std::uint64_t unk00;       // 00
    // volatile: interlocked atomic reference count
    volatile long refCount08;  // 08
};
static_assert(offsetof(RefObj_11e6550, refCount08) == 0x08, "RefObj_11e6550::refCount08 offset");

struct RefPtr_11e6550
{
    explicit inline RefPtr_11e6550(RefObj_11e6550* a_ptr) :
        ptr00(a_ptr)
    {
        if (ptr00 != nullptr) {
            // Atomic reference-count increment on insertion into the pointer array.
            _InterlockedIncrement(&ptr00->refCount08);
        }
    }

    RefObj_11e6550* ptr00;  // 00
};
static_assert(sizeof(RefPtr_11e6550) == 0x08, "RefPtr_11e6550 size");

struct AllocFunctorBase_11e6550
{
    virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_curSize, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_elemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~AllocFunctorBase_11e6550() {}
};

struct HeapAlloc_11e6550
{
    void*         data00;      // 00
    std::uint32_t capacity08;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(HeapAlloc_11e6550) == 0x10, "HeapAlloc_11e6550 size");

struct AllocFunctor_11e6550 : public AllocFunctorBase_11e6550
{
    explicit inline AllocFunctor_11e6550(HeapAlloc_11e6550* a_alloc) :
        allocator08(a_alloc)
    {
    }

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;
    bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_curSize, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_elemSize) const override;
    void Deallocate() const override;
    ~AllocFunctor_11e6550() override {}

    HeapAlloc_11e6550* allocator08;  // 08
};
static_assert(sizeof(AllocFunctor_11e6550) == 0x10, "AllocFunctor_11e6550 size");
static_assert(offsetof(AllocFunctor_11e6550, allocator08) == 0x08, "AllocFunctor_11e6550::allocator08 offset");

struct ArrayBase_11e6550
{
    std::uint32_t AddUninitialized_ce0a20(const AllocFunctorBase_11e6550& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20

    std::uint32_t size00;  // 00
};

struct PtrArray_11e6550 : public HeapAlloc_11e6550, public ArrayBase_11e6550
{
    inline RefPtr_11e6550* QItems()
    {
        return static_cast<RefPtr_11e6550*>(data00);
    }

    inline void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, RefObj_11e6550* a_obj)
    {
        RefPtr_11e6550* item = QItems() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            ::new (item) RefPtr_11e6550(a_obj);
            ++item;
        }
    }

    inline std::uint32_t Add(RefObj_11e6550* a_obj)
    {
        const std::uint32_t index = AddUninitialized_ce0a20(AllocFunctor_11e6550(this), capacity08, sizeof(RefPtr_11e6550));
        if (index != 0xFFFFFFFFu) {
            ConstructItems(index, 1u, a_obj);
        }
        return index;
    }
};

struct Owner_11e6550
{
    std::uint8_t     unk00[0xD0];  // 00
    PtrArray_11e6550 itemsD0;      // D0
};
static_assert(offsetof(Owner_11e6550, itemsD0) == 0xD0, "Owner_11e6550::itemsD0 offset");

std::uint32_t Function11e6550(Owner_11e6550* a_owner, RefObj_11e6550* a_obj);
