// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the sibling symbol map; through the included header, CommonLibSSE-NG declarations).
// Code origin: declarations follow the cited sibling and main's views of these classes; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_0_o2.cpp:267
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_e_f4.cpp:591 resembles hkStringMap::insert (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkStringMapOperations, hkCachedHashMap, hkStringMap, insert, m_map, hkbCompiledExpressionSet, addExpression, hkbBehaviorGraphStringData, hkbBehaviorGraphData, hkbBehaviorGraph, hkbContext, cString, hkContainerHeapAllocator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// variableNames, characterPropertyNames, stringData, data, behavior: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStringBuf: CRASHLOGGER_PDB(59818@2026.10.24)
// m_elem: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged FreeFunction_ab59d0.h
// m_numElems, m_hashMod, m_ops: SYMBOLS(fo4-pdb); as in the merged FreeFunction_ab59d0.h
// m_rpn, m_expressionToRpnIndex, m_numExpressions: from unmapped/support/hkbCompiledExpressionSet_b1f8e0.h, labelled there
// size, capacityAndFlags, inlineChars, replace, AddNames, TakeOver, NameToIdMap, kInlineCapacity, kCapacityMask, kOwnStorage, g_tempAllocator20bce00: GUESS(low); offsets and sizes are from the listing
// unk00, Entry, a_operations, a_key, a_value, a_source, a_from, a_to, a_type, a_expression, a_variableNames, a_propertyNames, a_errors, a_map, a_names, a_pointer, a_object, Value, Operations, Allocator, T, i, count: GUESS(low)
// hkReferencedObject, hkRefPtr, hkStringPtr, hkArray, hkMemoryAllocator, FreeBuffer: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

extern hkMemoryAllocator g_tempAllocator20bce00;  // external: 0x20bce00

// A text that starts in its own characters and may move to the temporary heap. The views of TypeParser_ac3020.h,
// hkNativeFileSystem_aa6330.h and unmapped/support/FreeFunction_b329d0.h have the empty start and a release, but not
// the copy of a string or the replacement, and their releases do not clear the pointer and the capacity as this one does.
class hkStringBuf
{
public:
    static constexpr std::int32_t kInlineCapacity = 128;
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;
    static constexpr std::int32_t kOwnStorage = static_cast<std::int32_t>(0x80000000);

    // Starts empty.
    hkStringBuf() :
        data(inlineChars),
        capacityAndFlags(kInlineCapacity | kOwnStorage)
    {
        size = 1;
        inlineChars[0] = 0;
    }

    // Starts with a copy of the text of a string.
    // The merged hkStringBuf_aad430.h passes the only member of the string, the address of its text with a mark in the low bit.
    explicit hkStringBuf(const hkStringPtr& a_source);  // callee at 0xaad430

    // Gives back the storage if it came from the heap.
    ~hkStringBuf()
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            FreeBuffer(g_tempAllocator20bce00, data, capacityAndFlags & kCapacityMask);
        }
        data = nullptr;
        capacityAndFlags = kOwnStorage;
    }

    void replace(const char* a_from, const char* a_to, std::int32_t a_type);  // callee at 0xaae870

    char*        data;                          // 00
    std::int32_t size;                          // 08
    std::int32_t capacityAndFlags;              // 0C
    char         inlineChars[kInlineCapacity];  // 10
};

// The text of a string without the flag in the lowest bit of its pointer.
inline const char* cString(const hkStringPtr& a_source)
{
    return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(a_source._data) & ~std::uintptr_t{ 1 });
}

// Picks how a map compares its keys; it holds nothing.
struct hkStringMapOperations
{
};

// Picks where a map takes its storage; it holds nothing.
struct hkContainerHeapAllocator
{
};

// A hash map with open addressing. Its keys are 64-bit words that hold the addresses of texts. The members are
// those of the merged FreeFunction_ab59d0.h, which declares no destructor.
template <typename Operations, typename Allocator>
class hkCachedHashMap
{
public:
    explicit hkCachedHashMap(Operations a_operations);                // callee at 0xab5560
    ~hkCachedHashMap();                                               // callee at 0xab55b0
    // Files a value. The key is the address of a text, and it is the text that is hashed.
    void insert(std::uint64_t a_key, std::uint64_t a_value);          // callee at 0xab5b10

    struct Entry;  // one slot; only the callees look inside

    Entry*       m_elem;      // 00
    std::int32_t m_numElems;  // 08
    std::int32_t m_hashMod;   // 0C; the number of slots less one
    Operations   m_ops;       // 10
};

// A map from a text to a value.
template <typename Value, typename Allocator>
class hkStringMap
{
public:
    hkStringMap() : m_map(hkStringMapOperations()) {}

    // Files a value under a text. The map keeps the address of the text as its key.
    void insert(const char* a_key, Value a_value)
    {
        m_map.insert(reinterpret_cast<std::uint64_t>(a_key), static_cast<std::uint64_t>(a_value));
    }

    hkCachedHashMap<hkStringMapOperations, Allocator> m_map;  // 00
};

using NameToIdMap = hkStringMap<int, hkContainerHeapAllocator>;
static_assert(sizeof(NameToIdMap) == 0x18, "map size");

// The expressions of one owner, compiled.
class hkbCompiledExpressionSet : public hkReferencedObject
{
public:
    hkbCompiledExpressionSet();  // callee at 0xb1f8e0

    bool addExpression(const char* a_expression, NameToIdMap* a_variableNames, NameToIdMap* a_propertyNames,
        hkStringBuf& a_errors);  // callee at 0xb1f920

    // The element types of the two arrays are not modelled.
    hkArray<void> m_rpn;                   // 10
    hkArray<void> m_expressionToRpnIndex;  // 20
    std::uint8_t  m_numExpressions;        // 30
};
static_assert(sizeof(hkbCompiledExpressionSet) == 0x38, "hkbCompiledExpressionSet size");

// The names a behavior graph gives to its variables and to the properties of a character.
struct hkbBehaviorGraphStringData
{
    std::uint8_t         unk00[0x30];                // 00
    hkArray<hkStringPtr> variableNames;            // 30
    hkArray<hkStringPtr> characterPropertyNames;   // 40
};

// The data a behavior graph is built from.
struct hkbBehaviorGraphData
{
    std::uint8_t                unk00[0x78];   // 00
    hkbBehaviorGraphStringData* stringData;  // 78
};

// A partial view of a running behavior graph.
class hkbBehaviorGraph
{
public:
    std::uint8_t          unk00[0x88];  // 00
    hkbBehaviorGraphData* data;       // 88
};

// What a node of a behavior gets to see while it runs.
class hkbContext
{
public:
    std::uint8_t      unk00[0x8];  // 00
    hkbBehaviorGraph* behavior;  // 08
};
static_assert(offsetof(hkbContext, behavior) == 0x8, "behavior offset");

// Files every name under its place in the list.
inline void AddNames(NameToIdMap& a_map, const hkArray<hkStringPtr>& a_names)
{
    const std::int32_t count = a_names._size;
    for (std::int32_t i = 0; i < count; ++i) {
        a_map.insert(cString(a_names._data[i]), i);
    }
}

// Takes over the caller's reference on an object instead of adding one. It has the steps of TakeOver in the merged
// hkRefPtr.h; it is a free function because the header included here brings an hkRefPtr without it. The old object is
// released only when it is another one than the new. Both uses here stand where the pointer is known to be null, so
// nothing is released there.
template <class T>
inline void TakeOver(hkRefPtr<T>& a_pointer, T* a_object)
{
    if (a_pointer._ptr && a_pointer._ptr != a_object) {
        a_pointer._ptr->RemoveReference();
    }
    a_pointer._ptr = a_object;
}
