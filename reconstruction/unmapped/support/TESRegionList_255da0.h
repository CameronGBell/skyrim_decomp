// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESRegionList: CRASHLOGGER_PDB(59818@2026.10.24)
// RegionListEntry, RegionListNode, g_regionListRefCount, g_regionListCache: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class RegionListEntry
{
public:
    virtual ~RegionListEntry();
};

struct RegionListNode
{
    RegionListEntry* item00;
    RegionListNode* next08;

    ~RegionListNode();

    void PopFront(void (*a_release)(RegionListNode*) = nullptr)
    {
        RegionListNode* nextNode = next08;
        if (nextNode != nullptr) {
            next08 = nextNode->next08;
            item00 = nextNode->item00;
            nextNode->next08 = nullptr;
            if (a_release != nullptr) {
                a_release(nextNode);
            } else {
                delete nextNode;
            }
        } else {
            item00 = nullptr;
        }
    }
};

static_assert(offsetof(RegionListNode, item00) == 0x00, "layout");
static_assert(offsetof(RegionListNode, next08) == 0x08, "layout");
static_assert(sizeof(RegionListNode) == 0x10, "layout");

extern std::uint32_t g_regionListRefCount;
extern RegionListEntry* g_regionListCache[16];

class TESRegionList
{
public:
    RegionListNode head08;
    bool ownsRegions18;
    std::uint8_t unk19[0x07];

    virtual ~TESRegionList();
};

static_assert(offsetof(TESRegionList, head08) == 0x08, "layout");
static_assert(offsetof(TESRegionList, ownsRegions18) == 0x18, "layout");
static_assert(sizeof(TESRegionList) == 0x20, "layout");
