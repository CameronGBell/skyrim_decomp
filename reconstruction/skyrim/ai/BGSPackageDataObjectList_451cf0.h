// Source exposure: mixed (CrashLogger PDB names; sibling-derived context scope; the pinned image listing).
// Code origin: original, from the pinned image listing; the context scope is the one in the shared header.
// SPDX-License-Identifier: CC0-1.0
// BGSPackageDataObjectList: EXE_RTTI
// BGSPackageDataObjectList::sub_1403EFB20: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPackageDataObjectList::unk00, ::items, ::Function451f20, kPackageDataContext, a_arg1, a_arg2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "ObjectListItem_4511d0.h"

// Allocation context in force while an item of the list is queried.
constexpr std::uint32_t kPackageDataContext = 0x73;

class BGSPackageDataObjectList
{
public:
    // Passes both arguments to the first item's query under the package data context; false when the list is empty.
    bool sub_1403EFB20(void* a_arg1, void* a_arg2);  // compared: 0x451cf0

    // Removes the first item, if there is one.
    void Function451f20();  // compared: 0x451f20

    std::uint8_t                                    unk00[0x20];  // 00
    BSTArray<ObjectListItem, BSTArrayHeapAllocator> items;        // 20
};
static_assert(offsetof(BGSPackageDataObjectList, items) == 0x20, "BGSPackageDataObjectList::items offset");
