// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, community declarations, CrashLogger PDB names, 2013 map names and sibling-build symbol names).
// Code origin: the table copy follows the sibling body cited in the .cpp; the class around it is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// copy, destruct, constructWithArray, oldSize, newSize, copiedSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); parameters are named here
// hkArray, hkOwningArray, ContainerArray, Assign, CopyElements, kNotOwned, hkArrayResize, Reserve, hkContainerHeapAllocator, getAllocator: from the included headers, labelled there
// ArrayTable_bfa150, IntRow_bfa150, RowTable_bfa150, assign, unk00, unk04, unk08, unk0C, rows, a_other, a_target, a_source, a_count, capacity, numElements, numBytes, elements: GUESS(low); what the class is for is not known
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bshavok/hkArrayResize.h"
#include "bshavok/hkOwningArray.h"

// One row of numbers. The merged hkOwningArray releases it and ContainerArray::Assign assigns it; neither makes a copy
// of its own.
struct IntRow_bfa150 : hkOwningArray<std::int32_t>
{
    // The body is written here; no source has it.
    // forced inline: hot path: a small constructor that runs once for every row the table gains
    __forceinline IntRow_bfa150(const IntRow_bfa150& a_other)
    {
        // The capacity asked for is one element for each of the other row; the allocator may hand back more, so numElements
        // keeps the number to copy.
        std::int32_t       capacity = a_other._size;
        const std::int32_t numElements = capacity;
        std::int32_t*      elements;
        if (capacity) {
            // The allocator is asked for a number of bytes and hands back how many it gave.
            int numBytes = capacity * static_cast<int>(sizeof(std::int32_t));
            elements = static_cast<std::int32_t*>(hkContainerHeapAllocator::getAllocator().BufAlloc(numBytes));
            capacity = numBytes / static_cast<int>(sizeof(std::int32_t));
        } else {
            elements = nullptr;
        }
        _data = elements;
        _size = numElements;
        _capacityAndFlags = capacity ? capacity : kNotOwned;
        CopyElements(_data, a_other._data, numElements);
    }

    // forced inline: hot path: one call of a library assignment, made for every row
    __forceinline IntRow_bfa150& operator=(const IntRow_bfa150& a_other)
    {
        Assign(a_other);
        return *this;
    }
};
static_assert(sizeof(IntRow_bfa150) == 0x10, "IntRow_bfa150 size");

// The rows. Two merged functions come close. hkArrayResize::Assign does not destroy the rows that are left over, so it does
// something else. The hkArray::assign of bshavok/hkReferencedObject_af3a50.h does the same steps, but with it the
// assignment of the class does not come out as the original has it.
// The bodies of destruct and constructWithArray are written here: the cited sibling file only calls helpers of these names.
struct RowTable_bfa150 : hkArray<IntRow_bfa150>
{
    // Destroys a_count rows, last one first.
    // forced inline: hot path: a small array helper with one caller, the assignment below
    static __forceinline void destruct(IntRow_bfa150* a_target, std::int32_t a_count)
    {
        for (std::int32_t i = a_count - 1; i >= 0; --i) {
            a_target[i].~IntRow_bfa150();
        }
    }

    // forced inline: as above; the cited sibling declares its copy so
    static __forceinline void copy(IntRow_bfa150* a_target, const IntRow_bfa150* a_source, std::int32_t a_count)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            a_target[i] = a_source[i];
        }
    }

    // forced inline: as above
    static __forceinline void constructWithArray(IntRow_bfa150* a_target, std::int32_t a_count, const IntRow_bfa150* a_source)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            new (a_target + i) IntRow_bfa150(a_source[i]);
        }
    }

    // Assigns over the rows both tables have, then destroys the rows left over or constructs the missing ones.
    // forced inline: hot path: the whole work of the class assignment, which would otherwise only add a call to it
    __forceinline void assign(const RowTable_bfa150& a_other)
    {
        const std::int32_t newSize = a_other._size;
        const std::int32_t oldSize = _size;
        const std::int32_t copiedSize = newSize > oldSize ? oldSize : newSize;
        hkArrayResize::Reserve(*this, newSize);
        destruct(_data + newSize, oldSize - newSize);
        copy(_data, a_other._data, copiedSize);
        constructWithArray(_data + copiedSize, newSize - copiedSize, a_other._data + copiedSize);
        _size = newSize;
    }
};
static_assert(sizeof(RowTable_bfa150) == 0x10, "RowTable_bfa150 size");

// A few values and a table of numbers.
class ArrayTable_bfa150
{
public:
    ArrayTable_bfa150& operator=(const ArrayTable_bfa150& a_other);  // compared: 0xbfa150

    std::int32_t    unk00;  // 00
    bool            unk04;  // 04
    std::int32_t    unk08;  // 08
    std::int32_t    unk0C;  // 0C
    RowTable_bfa150 rows;   // 10
};
static_assert(offsetof(ArrayTable_bfa150, rows) == 0x10, "rows offset");
