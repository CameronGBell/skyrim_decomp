// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image; sibling source).
// Code origin: original reconstruction from the pinned image listing; RegionObjectNode::PopFront follows the BSSimpleList callback-deletion pattern in bscore/BSSimpleList_14c550.h.
// Adapted bodies: RegionObjectNode::PopFront callback branch follows the BSSimpleList<T>::RemoveAll pattern in the sibling sources cited below (CC0-1.0) and repository unit bscore/BSSimpleList_14c550.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: CC0-1.0
// TESRegionGrassObjectList, TESRegionGrassObjectList::dtor_deleting, TESRegionObjectBase: CRASHLOGGER_PDB(59818@2026.10.24)
// RegionObjectNode, DestroyFn, PopFront, item, next, objects, ownsObjects, count, unk19: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESRegionObjectBase
{
public:
    virtual ~TESRegionObjectBase();
};

struct RegionObjectNode
{
    using DestroyFn = void (*)(RegionObjectNode*, void*);

    ~RegionObjectNode();

    inline TESRegionObjectBase* PopFront(DestroyFn a_delete, void* a_data)
    {
        TESRegionObjectBase* const front = item;
        if (next != nullptr) {
            RegionObjectNode* const oldNext = next;
            next = oldNext->next;
            item = oldNext->item;
            oldNext->next = nullptr;
            if (a_delete != nullptr) {
                a_delete(oldNext, a_data);
            } else {
                delete oldNext;
            }
        } else {
            item = nullptr;
        }
        return front;
    }

    TESRegionObjectBase* item;  // 00
    RegionObjectNode* next;     // 08
};
static_assert(sizeof(RegionObjectNode) == 0x10, "RegionObjectNode size");

class TESRegionGrassObjectList
{
public:
    virtual ~TESRegionGrassObjectList();  // compared: 0x254f10 (deleting destructor)

    RegionObjectNode objects;   // 08
    bool ownsObjects;           // 18
    std::uint8_t unk19[0x03];   // 19
    std::uint32_t count;        // 1C
};
static_assert(offsetof(TESRegionGrassObjectList, objects) == 0x08, "objects offset");
static_assert(offsetof(TESRegionGrassObjectList, ownsObjects) == 0x18, "ownsObjects offset");
static_assert(offsetof(TESRegionGrassObjectList, count) == 0x1C, "count offset");
static_assert(sizeof(TESRegionGrassObjectList) == 0x20, "TESRegionGrassObjectList size");
