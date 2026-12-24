// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: this author's own unit for 0x16137e0 (skyrim/interface/InfiniteList_16137e0, same change), with the layout of the merged UI_Dialog_1607fb0.
// SPDX-License-Identifier: CC0-1.0
// UI_Dialog_1607f20: EXE_RTTI STANDIN; UI_Dialog in the image, which derives from UI_element2
// UI_Dialog_1607f20::~UI_Dialog_1607f20: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_Dialog_1607f20::dialogType, unk54, field58, field60, field68, field70, field78, field80, unk84, elements, fieldA0: GUESS(low)
// Adapted bodies: none; the compared destructor has an empty body
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "UI_element2_160a9a0.h"

// The merged UI_Dialog has placeholder bases and three plain pointers where the list is, so it cannot express this destructor.
class UI_Dialog_1607f20 : public UI_element2
{
public:
    ~UI_Dialog_1607f20() override;  // compared: 0x1607f20

    std::uint32_t dialogType;           // 50, in the image inside the base element, which has 0x58 bytes there
    std::uint32_t unk54;                // 54
    bool field58;                       // 58
    void* field60;                      // 60
    void* field68;                      // 68
    void* field70;                      // 70
    void* field78;                      // 78
    std::int32_t field80;               // 80
    std::uint32_t unk84;                // 84
    std::vector<UI_element*> elements;  // 88
    bool fieldA0;                       // A0
};
static_assert(offsetof(UI_Dialog_1607f20, elements) == 0x88, "elements offset");
static_assert(sizeof(UI_Dialog_1607f20) == 0xA8, "UI_Dialog_1607f20 size");
