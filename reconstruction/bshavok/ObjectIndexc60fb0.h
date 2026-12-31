// Source exposure: mixed (the pinned image listing; through hkArray.h and the allocator headers, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling-build symbol names and, for a resemblance only, siblings; community headers, 2013 linker map names through the included header; through FreeFunction_aaa600.h, names of the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectIndexc60fb0, ObjectIndexc60fb0::CollectObjects, ObjectIndexc60fb0::derivedClasses, ObjectIndexc60fb0::arraysFromClass: GUESS(low) STANDIN; probably hkDataObjectTracker of bshavok/StructArrayImplementation_c5d9e0.h, which has the same map at 0xA8
// ChainMapc60fb0, ChainMapc60fb0::Entry, ChainMapc60fb0::entries, value, next, kNoEntryc60fb0: GUESS(low) STANDIN
// FirstDerivedc60ad0, FirstArrayc60ae0, a_map, a_class, a_withDerived, a_objects: GUESS(low) STANDIN
// unk00, unk08, unk40, unk70: GUESS(low); not used here
// CollectInstances, getValue, getNext, a_index, classesByName, instances, FirstInstancec60af0, a_className, a_withArrays: GUESS(low)
// NameMapaaa600: from bshavok/FreeFunction_aaa600.h, labelled there
// PushBack: from bshavok/hkArray_c599f0.h, labelled there
// hkContainerTempAllocator: from bshavok/hkContainerTempAllocator_caf80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_aaa600.h"
#include "hkArray_c599f0.h"
#include "hkContainerTempAllocator_caf80.h"

// The end of a chain of entries.
constexpr std::int32_t kNoEntryc60fb0 = -1;

// Several values for one key: the entries of a key are chained by their numbers.
struct ChainMapc60fb0
{
    struct Entry
    {
        const void*  value;  // 00
        std::int32_t next;   // 08
    };

    // The value of an entry, and the number of the next one of the same key.
    const void*  getValue(std::int32_t a_index) const { return entries[a_index].value; }
    std::int32_t getNext(std::int32_t a_index) const { return entries[a_index].next; }

    Entry*        entries;      // 00
    std::uint64_t unk08[0x3];   // 08
};
static_assert(sizeof(ChainMapc60fb0) == 0x20, "ChainMapc60fb0 size");

std::int32_t FirstDerivedc60ad0(const ChainMapc60fb0* a_map, const void* a_class);  // callee at 0xc60ad0
std::int32_t FirstArrayc60ae0(const ChainMapc60fb0* a_map, const void* a_class);   // callee at 0xc60ae0
std::int32_t FirstInstancec60af0(const ChainMapc60fb0* a_map, const void* a_class); // callee at 0xc60af0

// Knows the objects of each class and the classes that are derived from it.
class ObjectIndexc60fb0
{
public:
    // Adds the arrays of a class and, when asked, those of all classes derived from it.
    void CollectObjects(const void* a_class, std::int32_t a_withDerived, hkArray<const void*>& a_objects) const;

    // Adds the objects of a class, then, when asked, the elements of its arrays and what the derived classes have.
    void CollectInstances(const char* a_className, std::int32_t a_withDerived, std::int32_t a_withArrays, hkArray<const void*>& a_objects) const;  // compared: 0xc606d0

    std::uint8_t   unk00[0x8];      // 00
    NameMapaaa600  classesByName;   // 08
    ChainMapc60fb0 derivedClasses;  // 20
    std::uint8_t   unk40[0x10];     // 40
    ChainMapc60fb0 instances;       // 50
    std::uint8_t   unk70[0x38];     // 70
    ChainMapc60fb0 arraysFromClass;  // A8
};
static_assert(offsetof(ObjectIndexc60fb0, instances) == 0x50, "instances offset");
static_assert(offsetof(ObjectIndexc60fb0, arraysFromClass) == 0xA8, "arraysFromClass offset");
