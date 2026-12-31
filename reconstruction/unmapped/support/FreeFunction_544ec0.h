// Source exposure: mixed (community headers through BSTArray_3def40.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reuses BSTArray_3def40.h and Unked3d40_ed3d40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function544ec0, Entry_544ec0, UInt32Array_544ec0, BSTSmallArray_544ec0, Source_544ec0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3def40.h"
#include "../leaves/Unked3d40_ed3d40.h"

template <>
struct BSTArrayAllocatorFunctor<BSScrapArrayAllocator> : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(BSScrapArrayAllocator* a_allocator) : functorOwner(a_allocator) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) override;
    void Deallocate() override;

    BSScrapArrayAllocator* functorOwner;  // 08
};

struct Entry_544ec0
{
    Entry_544ec0(std::uint32_t a_fileId, std::uint32_t a_ownerId) :
        id(a_fileId, 0x00786B68u),
        ownerId(a_ownerId)
    {
    }

    Unked3d40     id;       // 00
    std::uint32_t ownerId;  // 08
};
static_assert(sizeof(Entry_544ec0) == 0x0C, "Entry_544ec0 size");
static_assert(offsetof(Entry_544ec0, ownerId) == 0x08, "Entry_544ec0::ownerId offset");

struct UInt32Array_544ec0
{
    const std::uint32_t& operator[](std::uint32_t a_index) const { return data[a_index]; }

    std::uint32_t* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
    std::uint32_t  unk14;     // 14
};
static_assert(sizeof(UInt32Array_544ec0) == 0x18, "UInt32Array_544ec0 size");
static_assert(offsetof(UInt32Array_544ec0, size) == 0x10, "UInt32Array_544ec0::size offset");

template <class T, std::uint32_t N>
struct BSTSmallArray_544ec0
{
    const T* data() const
    {
        if (capacityAndFlag < 0) {
            return local;
        }
        return heap;
    }

    const T& operator[](std::uint32_t a_index) const { return data()[a_index]; }

    std::int32_t  capacityAndFlag;  // 00
    std::uint32_t unk04;            // 04
    union
    {
        T* heap;
        T  local[N];
    };                              // 08
    std::uint32_t count;            // 08 + max(8, sizeof(T) * N)
    std::uint32_t unkTail;
};

struct Source_544ec0
{
    BSTSmallArray_544ec0<std::uint32_t, 2>      outerIds;    // 00
    BSTSmallArray_544ec0<UInt32Array_544ec0, 1> innerLists;  // 18
};
static_assert(offsetof(Source_544ec0, outerIds) == 0x00, "Source_544ec0::outerIds offset");
static_assert(offsetof(Source_544ec0, innerLists) == 0x18, "Source_544ec0::innerLists offset");

bool Function544ec0(const Source_544ec0* a_self, BSScrapArray<Entry_544ec0>* a_out);  // compared: 0x544ec0
