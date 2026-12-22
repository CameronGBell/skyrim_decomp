// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// TESRegionObjectList, TESRegionObjectList::~TESRegionObjectList: CRASHLOGGER_PDB(59818@2026.10.24)
// RegionObjectItem, RegionObjectNode, DestroyFn, RemoveHead, item, next, head, ownsItems, unk19, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class RegionObjectItem
{
public:
    virtual ~RegionObjectItem();
};

struct RegionObjectNode
{
    using DestroyFn = void (*)(RegionObjectNode*, void*);

    ~RegionObjectNode();

    inline void RemoveHead(DestroyFn a_delete, void* a_data)
    {
        if (next != nullptr) {
            RegionObjectNode* const removed = next;
            next = removed->next;
            item = removed->item;
            removed->next = nullptr;
            if (a_delete != nullptr) {
                a_delete(removed, a_data);
            } else {
                delete removed;
            }
        } else {
            item = nullptr;
        }
    }

    RegionObjectItem* item;
    RegionObjectNode* next;
};
static_assert(sizeof(RegionObjectNode) == 0x10, "RegionObjectNode size");

class TESRegionObjectList
{
public:
    virtual ~TESRegionObjectList();  // compared: 0x259000 (deleting dtor)

    RegionObjectNode head;
    bool ownsItems;
    std::uint8_t unk19[0x03];
    std::uint32_t count;
};
static_assert(offsetof(TESRegionObjectList, head) == 0x08, "TESRegionObjectList::head offset");
static_assert(offsetof(TESRegionObjectList, ownsItems) == 0x18, "TESRegionObjectList::ownsItems offset");
static_assert(offsetof(TESRegionObjectList, count) == 0x1C, "TESRegionObjectList::count offset");
static_assert(sizeof(TESRegionObjectList) == 0x20, "TESRegionObjectList size");
