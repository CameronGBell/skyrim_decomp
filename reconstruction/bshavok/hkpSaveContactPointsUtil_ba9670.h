// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSaveContactPointsUtil: EXE_RTTI
// hkpPhysicsSystemWithContacts, hkpSerializedAgentNnEntry: EXE_RTTI; from the included headers
// hkpLinkedCollidable, hkpCollisionEntry, agentEntry, partner: as in the merged bshavok/hkpDefaultWorldMaintenanceMgr_b80d60.h, labelled there
// CopyCollisionEntries: GUESS(low); as in FreeFunction_c03870.h
// CollidableSet_ba9670, contains, reserve, insert, findKey, a_allocator, a_key, a_value, a_numElements, a_collidable, a_entries: GUESS(low)
// guess: saveContactPoints is named for its body, which stores one entry for each pair of the listed objects.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpSaveContactPointsUtil_ba9980.h"
#include "bshavok/hkpPhysicsSystemWithContacts_ba6510.h"
#include "bshavok/hkpSerializedAgentNnEntry_baae60.h"

// hkpLinkedCollidable and its entries stand here again: the merged header that has them brings another hkArray.
class hkpLinkedCollidable;

// One contact in the list of a collidable.
struct hkpCollisionEntry
{
    AgentEntry*                agentEntry;  // 00
    const hkpLinkedCollidable* partner;     // 08
};
static_assert(sizeof(hkpCollisionEntry) == 0x10, "hkpCollisionEntry size");

// A collidable that knows what it touches.
class hkpLinkedCollidable : public hkpCollidable
{};

// Copies the contacts of a collidable.
void CopyCollisionEntries(const hkpLinkedCollidable& a_collidable, hkArray<hkpCollisionEntry>& a_entries);  // callee at 0xc03870

// A set of collidables: a hash map in which only the keys matter.
class CollidableSet_ba9670 : public hkPointerMap
{
public:
    explicit CollidableSet_ba9670(int a_numElements)
    {
        if (a_numElements) {
            reserve(hkContainerHeapAllocator::getAllocator(), a_numElements);
        }
    }

    // True when the collidable was put into the set.
    bool contains(const hkpCollidable* a_key) const { return static_cast<std::int32_t>(findKey(a_key)) <= unk0C; }

    void         reserve(hkMemoryAllocator& a_allocator, std::int32_t a_numElements);                        // callee at 0xaa6d10
    std::int32_t insert(hkMemoryAllocator& a_allocator, const hkpCollidable* a_key, std::uint64_t a_value);  // callee at 0xaa6a60
    std::int64_t findKey(const hkpCollidable* a_key) const;                                                  // callee at 0xaa6700
};
static_assert(sizeof(CollidableSet_ba9670) == 0x10, "CollidableSet_ba9670 size");
