// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: this author's own unit for 0x16137e0 (skyrim/interface/InfiniteList_16137e0, same change), with this class's layout; the size is that of the merged UI_ScrollingList142cf0.
// SPDX-License-Identifier: CC0-1.0
// UI_ScrollingList_161b5e0: EXE_RTTI STANDIN; UI_ScrollingList in the image, which derives from UI_element
// UI_ScrollingList_161b5e0::entries: GUESS(medium); its elements are pointers to objects with virtual functions
// UI_ScrollingList_161b5e0::unk50, unkB8: GUESS(low)
// UI_element, UI_element::~UI_element: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// Adapted bodies: none; the compared destructor has an empty body
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "UI_element2_160a9a0.h"

// The merged UI_ScrollingList has neither a base class nor the entry list; UI_ScrollingList142cf0 has a placeholder base and an inline destructor.
class UI_ScrollingList_161b5e0 : public UI_element
{
public:
    ~UI_ScrollingList_161b5e0() override;  // compared: 0x161b5e0

    std::uint8_t unk50[0x50];          // 50, the first 8 bytes in the image inside the base element, which has 0x58 bytes there
    std::vector<UI_element*> entries;  // A0
    std::uint8_t unkB8[0x48];          // B8
};
static_assert(offsetof(UI_ScrollingList_161b5e0, entries) == 0xA0, "entries offset");
static_assert(sizeof(UI_ScrollingList_161b5e0) == 0x100, "the size its deleting destructor passes to the delete");
