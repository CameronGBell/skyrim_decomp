// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, CommonLibSSE-NG declarations and sibling symbol-file names).
// Code origin: declarations follow the cited sibling; offsets and sizes come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkSerializeMultiMap, getFirstIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// DependencyMap, Value, m_value, m_next, m_values, walkDependencies: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PushBack, a_array, a_element, a_key, m_indexMap: GUESS(low)
// hkArray, hkArrayUtil, hkContainerHeapAllocator: from the included headers, labelled there
// hkVersionPatchManager, hkPointerMap: from FreeFunction_c750a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_c750a0.h"
#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// A map that keeps several values for one key as a chain through an array.
struct hkSerializeMultiMap
{
    struct Value
    {
        std::int32_t m_value;  // 00
        std::int32_t m_next;   // 04
    };

    std::int32_t getFirstIndex(std::int32_t a_key) const;  // callee at 0xc74d10, merged as Functionc74d10

    hkArray<Value>                           m_values;    // 00
    hkPointerMap<std::int32_t, std::int32_t> m_indexMap;  // 10
};

using DependencyMap = hkSerializeMultiMap;

// Appends an element to an array and grows the array first when it is full.
template <class T>
inline void PushBack(hkArray<T>& a_array, const T& a_element)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    a_array._data[a_array._size++] = a_element;
}

// Numbers the patches so that each one comes after those it depends on, and returns the next free number.
std::int32_t walkDependencies(std::int32_t curIndex, hkArray<std::int32_t>& order, const DependencyMap& incoming, std::int32_t counter,
    hkArray<std::int32_t>& pending, const hkArray<const hkVersionPatchManager::PatchInfo*>& patchInfos);  // compared: 0xc75250
