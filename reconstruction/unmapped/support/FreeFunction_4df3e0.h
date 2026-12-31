// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function4df3e0, NavmeshInfo_4df3e0, NavmeshInfoMap_4df3e0, AllocatorFunctorBase_4df3e0, ScrapAllocator_4df3e0, ScrapFunctor_4df3e0, ArrayBase_4df3e0, SortedScrapArray_4df3e0, g_navmeshInfoMap_4df3e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
std::int32_t Compare_4df3e0(const T& a_lhs, const T& a_rhs)
{
    std::int32_t order = 0;
    if (a_lhs > a_rhs) {
        order = 1;
    } else if (a_lhs < a_rhs) {
        order = -1;
    }
    return order;
}

struct NavmeshInfo_4df3e0
{
    std::uint32_t GetConnectedId(std::uint16_t a_index) const
    {
        return (connectedIds && a_index < connectedCount) ? connectedIds[a_index] : 0;
    }

    std::uint8_t   unk00[0x18];     // 00
    std::uint32_t* connectedIds;    // 18
    std::uint16_t  unk20;           // 20
    std::uint16_t  connectedCount;  // 22
    std::uint32_t  unk24;           // 24
    void*          navmesh;         // 28
};
static_assert(offsetof(NavmeshInfo_4df3e0, connectedIds) == 0x18, "connectedIds offset");
static_assert(offsetof(NavmeshInfo_4df3e0, connectedCount) == 0x22, "connectedCount offset");
static_assert(offsetof(NavmeshInfo_4df3e0, navmesh) == 0x28, "navmesh offset");

class NavmeshInfoMap_4df3e0
{
public:
    virtual void                Slot00();                                           // 00
    virtual void                Slot01();                                           // 01
    virtual NavmeshInfo_4df3e0* GetNavmeshInfo(std::uint32_t a_id);                 // 02
};

class AllocatorFunctorBase_4df3e0
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back,
        std::uint32_t a_elemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~AllocatorFunctorBase_4df3e0() {}
};

class ScrapAllocator_4df3e0
{
public:
    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(ScrapAllocator_4df3e0) == 0x18, "ScrapAllocator_4df3e0 size");

class ScrapFunctor_4df3e0 : public AllocatorFunctorBase_4df3e0
{
public:
    explicit ScrapFunctor_4df3e0(ScrapAllocator_4df3e0* a_storage) : storage(a_storage) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize) const override;
    bool Reallocate(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back,
        std::uint32_t a_elemSize) const override;
    void Deallocate() const override;

    ScrapAllocator_4df3e0* storage;  // 08
};

class ArrayBase_4df3e0
{
public:
    bool InsertSlot(const AllocatorFunctorBase_4df3e0& a_functor, void* a_data, std::uint32_t a_capacity,
        std::uint32_t a_index, std::uint32_t a_elemSize);  // callee at 0xce0ab0

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayBase_4df3e0) == 0x4, "ArrayBase_4df3e0 size");

template <class T>
class SortedScrapArray_4df3e0 : public ScrapAllocator_4df3e0, public ArrayBase_4df3e0
{
public:
    static constexpr std::uint32_t kInvalidIndex = 0xFFFFFFFFu;

    T*       Data() { return static_cast<T*>(data); }
    const T* Data() const { return static_cast<const T*>(data); }

    std::uint32_t FindInsertIndex(const T& a_item, bool& a_found) const
    {
        a_found = false;
        std::uint32_t result = kInvalidIndex;
        if (size == 0) {
            result = 0;
        } else {
            std::int32_t low = 0;
            std::int32_t high = static_cast<std::int32_t>(size) - 1;
            while (low <= high && result == kInvalidIndex) {
                const std::int32_t mid = low + ((high - low) >> 1);
                const T&           elem = Data()[static_cast<std::uint32_t>(mid)];
                const std::int32_t order = Compare_4df3e0(a_item, elem);
                if (order < 0) {
                    high = mid - 1;
                } else if (order == 0) {
                    result = static_cast<std::uint32_t>(mid);
                    a_found = true;
                } else {
                    low = mid + 1;
                }
            }
            if (result == kInvalidIndex) {
                result = static_cast<std::uint32_t>(low);
            }
        }
        return result;
    }

    std::uint32_t Find(const T& a_item) const
    {
        bool                found = false;
        const std::uint32_t idx = FindInsertIndex(a_item, found);
        return found ? idx : kInvalidIndex;
    }

    void Insert(const T& a_item)
    {
        bool                found = false;
        const std::uint32_t idx = FindInsertIndex(a_item, found);
        if (idx != kInvalidIndex) {
            if (InsertSlot(ScrapFunctor_4df3e0(this), data, capacity, idx, sizeof(T))) {
                Data()[idx] = a_item;
            }
        }
    }
};
static_assert(offsetof(SortedScrapArray_4df3e0<NavmeshInfo_4df3e0*>, data) == 0x08, "data offset");
static_assert(offsetof(SortedScrapArray_4df3e0<NavmeshInfo_4df3e0*>, capacity) == 0x10, "capacity offset");
static_assert(offsetof(SortedScrapArray_4df3e0<NavmeshInfo_4df3e0*>, size) == 0x18, "size offset");

extern NavmeshInfoMap_4df3e0* g_navmeshInfoMap_4df3e0;  // pointer at 0x31ecc58

bool Function4df3e0(NavmeshInfo_4df3e0* a_info, const std::uint32_t* a_targetId,
    SortedScrapArray_4df3e0<NavmeshInfo_4df3e0*>* a_visited);  // compared: 0x4df3e0
