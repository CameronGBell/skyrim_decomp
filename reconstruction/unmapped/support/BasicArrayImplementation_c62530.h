// Source exposure: mixed (community declarations; sibling-build symbol names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// hkDataArrayImpl_c62530, BasicArrayImplementation_c62530: EXE_RTTI STANDIN; hkDataArrayImpl and BasicArrayImplementation, partial, only the members and slots that reserve needs
// hkDataRefCounted: labelled in leaves/HavokRouterArrayTeardownDeallocators.h
// hkDataArrayImpl_c62530::getType, hkDataArrayImpl_c62530::clear, hkDataArrayImpl_c62530::reserve, BasicArrayImplementation_c62530::getType, BasicArrayImplementation_c62530::clear, BasicArrayImplementation_c62530::reserve: SYMBOLS(tesv-2013-map)
// ReserveArray, ByteArrayBase, ElementType, elements, allocator, a_allocator, a_array, a_numElements, capacity, doubled, newCapacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkMemoryAllocator_aaa830.h"
#include "leaves/HavokRouterArrayTeardownDeallocators.h"

// The interface of an array in Havok's reflected data; the slots after reserve are not declared.
// The merged hkDataArrayImpl in leaves/HavokRouterArrayTeardownDeallocators.h declares no virtual functions of its own.
class hkDataArrayImpl_c62530 : public hkDataRefCounted
{
public:
    virtual int  getType() const = 0;             // 01
    virtual void clear() = 0;                     // 02
    virtual void reserve(int a_numElements) = 0;  // 03
};

// Makes room for at least a_numElements elements. An array that has to grow at least doubles its capacity.
template <class T>
inline void ReserveArray(hkMemoryAllocator& a_allocator, hkArray<T>& a_array, int a_numElements)
{
    const int capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < a_numElements) {
        const int doubled = 2 * capacity;
        const int newCapacity = a_numElements < doubled ? doubled : a_numElements;
        hkArrayUtil::_reserve(a_allocator, &a_array, newCapacity, sizeof(T));
    }
}

// An array of plain elements and the allocator that owns its storage. ElementType is the code getType reports for T.
// The merged BasicArrayImplementation in the same header has no getType, clear or reserve.
template <class T, int ElementType>
struct BasicArrayImplementation_c62530 : public hkDataArrayImpl_c62530
{
    int  getType() const override;  // 01
    void clear() override;          // 02

    // Makes room for at least a_numElements elements.
    void reserve(int a_numElements) override  // 03
    {
        ReserveArray(*allocator, elements, a_numElements);
    }

    hkArray<T>         elements;   // 10
    hkMemoryAllocator* allocator;  // 20
};

using ByteArrayBase = BasicArrayImplementation_c62530<unsigned char, 1>;
static_assert(offsetof(ByteArrayBase, elements) == 0x10, "BasicArrayImplementation::elements offset");
static_assert(offsetof(ByteArrayBase, allocator) == 0x20, "BasicArrayImplementation::allocator offset");
static_assert(sizeof(ByteArrayBase) == 0x28, "BasicArrayImplementation size");
