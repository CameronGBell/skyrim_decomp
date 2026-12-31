// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names; sibling names and declarations through hkTrackerTypeLayout.h; locations in the FNV and FO4 siblings, not opened).
// Code origin: from the pinned image listing; the block that is added follows the merged hkTrackerStringPtrLayoutHandler_ac6290, the steps that add an element the merged Sweep3Axisc10610.h (project code).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTrackerStringMapLayoutHandler_ac6770: EXE_RTTI STANDIN; the class in the image is hkTrackerStringMapLayoutHandler, which the merged hkTrackerTypeLayout.h declares without this function
// AppendBlocks: GUESS(low); as in the merged hkTrackerTypeLayout.h
// StorageStringMap_ac6770, IteratorTag, Iterator, unk00, unk08, unk10, GetIterator, IsValid, GetNext, HasElement, a_iterator, a_result, isPresent: GUESS(low) STANDIN; the functions as in the merged TextMap_ac4750.h, which cannot be included because its headers declare hkReferencedObject in another way; the members and the const key as in NameMap_abe3e0 of the merged hkTrackerTypeTreeCache_abe3e0.h, which has no first and next
// GetKey: GUESS(low); CrashLogger names the function hkCachedHashMap::getKey
// g_storageStringMapName: GUESS(low); as in the merged hkTrackerStringMapLayoutHandler_ac68f0.h
// StringLength: GUESS(low); as in the merged NamedString_aa9540.h
// ConstructElements, ExpandOne_ac6770, a_elements, a_count, a_array: GUESS(low); as in the merged Sweep3Axisc10610.h, whose array belongs to the broad phase
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkArray.h:122 declares such a construction helper (CC0-1.0; named in the merged Sweep3Axisc10610.h; not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:6156 declares such a construction helper (CC0-1.0; named in the merged Sweep3Axisc10610.h; not opened while drafting; nothing was adapted from it)
// a_layout, a_calculator, a_tracker, a_object, a_blocks, a_text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bshavok/hkTrackerStringPtrLayoutHandler_ac6290.h"

// A text of the game, referred to and not repeated here.
extern const char g_storageStringMapName[];  // data at 0x19c06e0

std::int32_t StringLength(const char* a_text);  // callee at 0xaa5a90

// A hash map whose keys are texts that it owns.
class StorageStringMap_ac6770
{
public:
    using Iterator = struct IteratorTag*;

    Iterator    GetIterator() const;                                   // callee at 0xab59a0
    void        IsValid(hkBool& a_result, Iterator a_iterator) const;  // callee at 0xab5ce0
    const char* GetKey(Iterator a_iterator) const;                     // callee at 0xab59d0
    Iterator    GetNext(Iterator a_iterator) const;                    // callee at 0xab59e0

    // The answer as a plain truth value.
    bool HasElement(Iterator a_iterator) const
    {
        hkBool isPresent;
        IsValid(isPresent, a_iterator);
        return isPresent;
    }

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(StorageStringMap_ac6770) == 0x18, "StorageStringMap_ac6770 size");

// Runs the constructor of a number of new elements.
template <class T>
// __forceinline: as the merged bshavok/HavokArrayCopy.h and Sweep3Axisc10610.h have the construction helpers of Havok arrays; the first cites the FO4 sibling for it, the second both siblings
__forceinline void ConstructElements(T* a_elements, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; i++) {
        ::new (a_elements + i) T;
    }
}

// Adds an element, which the caller fills in, and returns it. Havok arrays construct what they add, as the merged
// Sweep3Axisc10610.h has it; the merged hkTrackerArray::ExpandOne leaves that step out, and with it 0xac6770 does not match.
template <class T>
inline T& ExpandOne_ac6770(hkTrackerArray<T>& a_array)
{
    a_array.ReserveOne();
    // NOTE: original has this general step for every element type; for a block, which has no constructor of its own, it does nothing
    ConstructElements(a_array._data + a_array._size, 1);
    return a_array._data[a_array._size++];
}

// Knows the layout of the maps from texts to values.
class hkTrackerStringMapLayoutHandler_ac6770 : public hkTrackerLayoutHandler
{
public:
    void AppendBlocks(const hkTrackerTypeLayout& a_layout, hkTrackerLayoutCalculator& a_calculator, void* a_tracker, const void* a_object, hkTrackerArray<hkTrackerBlock>& a_blocks) override;  // 04, compared: 0xac6770
};
