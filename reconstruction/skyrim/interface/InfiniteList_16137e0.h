// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; the layout after the entries follows the merged units InfiniteList_1613860 and InfiniteList140860.
// SPDX-License-Identifier: CC0-1.0
// InfiniteList_16137e0: EXE_RTTI STANDIN; InfiniteList in the image, which derives from UI_element
// InfiniteList_16137e0::entries: GUESS(medium); its elements are pointers to objects with virtual functions
// InfiniteList_16137e0::maxVisible, unk54, unk70: GUESS(low)
// UI_element, UI_element::~UI_element: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "UI_element2_160a9a0.h"

// The merged InfiniteList has a placeholder base and plain pointers where the entry list is, so it cannot express this destructor.
class InfiniteList_16137e0 : public UI_element
{
public:
    ~InfiniteList_16137e0() override;  // compared: 0x16137e0

    std::uint32_t maxVisible;          // 50, in the image inside the base element, which has 0x58 bytes there
    std::uint32_t unk54;               // 54
    std::vector<UI_element*> entries;  // 58
    std::uint8_t unk70[0x20];          // 70
};
static_assert(offsetof(InfiniteList_16137e0, entries) == 0x58, "entries offset");
static_assert(sizeof(InfiniteList_16137e0) == 0x90, "the size its deleting destructor passes to the delete");
