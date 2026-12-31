// Source exposure: mixed (the pinned image listing; type names and layout from the CrashLogger PDB, sibling code and symbol data through the included header; community declarations).
// Code origin: original reconstruction from the pinned image listing over the merged ObjectTypeInfo14957e0.h and ScatterTable_1496030.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1492bd0, CountVariables, RoundUpToPowerOfTwo, MakeRoom, a_type, a_numbers, a_withParents, a_count, a_table, a_size, a_alignment: GUESS(low)
// ScrapHeap, ScrapHeap::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectTypeInfo14957e0, NumberTable14957e0, VariableNumberer14957e0, Order14957e0, ScatterTable_1496030, Entry_1496030: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ObjectTypeInfo14957e0.h"

// A heap for short-lived blocks.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcdf660, declared only
};

// Counts the variables of a type and of the linked types it is derived from.
inline std::uint32_t CountVariables(const ObjectTypeInfo14957e0* a_type)
{
    std::uint32_t count = 0;
    for (const ObjectTypeInfo14957e0* type = a_type; type && type->linkedValid == ObjectTypeInfo14957e0::kLinked; type = type->parentTypeInfo) {
        count += type->variableCount;
    }
    return count;
}

// The smallest power of two that is not less than a_count.
inline std::uint32_t RoundUpToPowerOfTwo(std::uint32_t a_count)
{
    std::uint32_t size = 1;
    std::uint32_t doublingsLeft = 31;  // no more fit into the 32 bits
    while (size < a_count && doublingsLeft--) {
        size += size;
    }
    return size;
}

// Gives an empty table its first block, with every place free.
inline void MakeRoom(ScatterTable_1496030& a_table, std::uint32_t a_count)
{
    if (a_count && !a_table.pTable && !a_table.uiSize) {
        const std::uint32_t size = RoundUpToPowerOfTwo(a_count);
        a_table.pTable = static_cast<Entry_1496030*>(a_table.pHeap->Allocate(size * sizeof(Entry_1496030), alignof(Entry_1496030)));
        if (a_table.pTable) {
            a_table.uiSize = size;
            a_table.uiFree = size;
            a_table.uiLastFree = size;
            Entry_1496030* entry = a_table.pTable;
            for (std::uint32_t i = size; i; --i) {
                entry->pNext = nullptr;
                ++entry;
            }
        }
    }
}

// Gives the variables of a script type their numbers: together with those of its parents, or only its own, which then
// follow the numbers of the parents.
void Function1492bd0(const ObjectTypeInfo14957e0* a_type, NumberTable14957e0* a_numbers, bool a_withParents);  // compared: 0x1492bd0
