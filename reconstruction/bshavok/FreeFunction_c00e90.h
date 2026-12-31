// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and, through the included headers, community declarations, CrashLogger names, public sibling declarations and sibling symbol map layouts).
// Code origin: original reconstruction from the pinned image listing.
// StringTable_c00e90, FreeFunction_c00e90, IndexPair_c00e90, names, unk10, lookup, indices, reverse: GUESS(low) STANDIN
// Functionc00e90, SetText_aa7990, AddIndex_aa6a60, a_table, a_items, a_count, result, needed, capacity, i, name, index, text: GUESS(low)
// entry, tagged, kStringTag, storedIndex: GUESS(low)
// hkArray, hkStringPtr, hkCachedHashMap, hkReferencedObject, EmptyArray, hkMapBase, hkMemoryAllocator, ReserveArray, ReserveOneMore, g_containerHeapAllocator, Functionab5ab0: declared and labelled in the included headers
#pragma once

#include <new>
#include "bshavok/hkaDefaultAnimationControlMapperData_bf6700.h"
#include "bshavok/hkMemoryResourceHandle_b32cf0.h"
#include "bshavok/Objada4e0.h"
#include "bshavok/hkMapBase_aa64e0.h"

struct StringTable_c00e90
{
    hkArray<hkStringPtr> names;
    std::uint8_t unk10[0x10];
    hkCachedHashMap lookup;
};

struct IndexPair_c00e90;

struct FreeFunction_c00e90 : hkReferencedObject
{
    EmptyArray<int> indices;
    hkMapBase<IndexPair_c00e90> reverse;
};

void SetText_aa7990(hkStringPtr&, const char*, int, bool);
void AddIndex_aa6a60(hkMapBase<IndexPair_c00e90>&, hkMemoryAllocator&, std::int64_t, std::int64_t);
FreeFunction_c00e90* Functionc00e90(StringTable_c00e90& a_table, const char* const* a_items, int a_count);
