// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: written from the pinned image listing; OfflineLoadOrder has the members of the merged skyrim/interface/OfflineLoadOrder.h
// SPDX-License-Identifier: CC0-1.0
// OfflineLoadOrder, LoadOrder: EXE_RTTI STANDIN; the classes whose tables hold the two functions, in slot 0x4. Declared again: the merged OfflineLoadOrder.h ends before the panel at 0x90 and has a plain number at 0x74; the merged headers of LoadOrder, LoadOrder_1330c0.h and LoadOrder_15f7a00.h, have no slot 0x4 and leave the members read here untyped
// OfflineLoadOrder::HitTest, list, focus, description: GUESS(low); as in the merged OfflineLoadOrder.h
// dialog, AskDelete, DeleteSelected: GUESS(low)
// LoadOrder::HitTest, LoadOrder::focus, LoadOrder::unk74, LoadOrder::unk78, lineCount, enabledCount, LoadOrder::dialog, Rebuild, usesOtherPanel, unk75, unk88, otherPanel, unk89, sidePanel, meter, kHitBar, kHitSidePanel: GUESS(low); offsets from the image, purposes guessed from the hit test
// Function1602a20, a_list, a_point, a_hit: GUESS(low); the callee at 0x1602a20, whose merged unit names no owner either
// UI_page, bar, manager, UI_element, UIPoint, UIHit, LoadOrderBox, DescriptionBox, StorageMeter, UI_DialogYesNo: from the headers included below, labelled there
// LoadOrder::UpdateHints, SidePanel_15f6f10, Show, a_name, a_items, a_unk1, a_unk2: GUESS(low); the first as OfflineLoadOrder::UpdateHints of the merged OfflineLoadOrder.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "DescriptionBox.h"
#include "LoadOrderBox.h"
#include "StorageMeter.h"
#include "UI_DialogYesNo.h"
#include "UI_page.h"

// What a page writes into UIHit::unk10 for a hit on its bar or on the panel at its side.
constexpr std::int32_t kHitBar = 1;
constexpr std::int32_t kHitSidePanel = 3;

// guess: a second hit test of the list. A free function, because the included LoadOrderBox.h does not declare it.
bool Function1602a20(LoadOrderBox* a_list, const UIPoint& a_point, UIHit* a_hit);  // callee at 0x1602a20

// The load order page while the online store is out of reach.
class OfflineLoadOrder : public UI_page
{
public:
    bool HitTest(const UIPoint& a_point, UIHit* a_hit) override;  // compared: 0x15def90
    void AskDelete();                                             // compared: 0x15deba0
    void DeleteSelected();                                        // callee at 0x15dee10; guess from the question before it

    LoadOrderBox*   list;            // 68
    std::int32_t    focus;           // 70
    bool            usesOtherPanel;  // 74
    std::uint8_t    unk75[0x3];      // 75
    UI_DialogYesNo* dialog;          // 78
    DescriptionBox* description;     // 80
    std::uint64_t   unk88;           // 88
    UI_element*     otherPanel;      // 90
};
static_assert(offsetof(OfflineLoadOrder, list) == 0x68, "OfflineLoadOrder::list offset");
static_assert(offsetof(OfflineLoadOrder, usesOtherPanel) == 0x74, "OfflineLoadOrder::usesOtherPanel offset");
static_assert(offsetof(OfflineLoadOrder, description) == 0x80, "OfflineLoadOrder::description offset");
static_assert(offsetof(OfflineLoadOrder, otherPanel) == 0x90, "OfflineLoadOrder::otherPanel offset");

// The panel at the side of the load order page, as far as the page uses it.
class SidePanel_15f6f10 : public DescriptionBox
{
public:
    // guess: shows a piece of content by its name, with a list of texts.
    void Show(std::string a_name, std::vector<std::string> a_items, bool a_unk1, std::uint8_t a_unk2);  // callee at 0x15eaa20
};

// The load order page.
class LoadOrder : public UI_page
{
public:
    void UpdateHints();                                           // compared: 0x15f6f10
    void Function15f7c00();                                       // compared: 0x15f7c00
    bool HitTest(const UIPoint& a_point, UIHit* a_hit) override;  // compared: 0x15f6600
    void AskDelete();                                             // compared: 0x15f61f0
    void DeleteSelected();                                        // callee at 0x15f6460; compared as Function15f6460
    void Rebuild();                                               // compared: 0x15f8a10

    LoadOrderBox* list;            // 68
    std::uint32_t focus;           // 70
    std::uint32_t unk74;           // 74
    std::uint64_t unk78;           // 78
    std::int32_t  lineCount;       // 80
    std::uint32_t enabledCount;    // 84
    bool          usesOtherPanel;  // 88
    std::uint8_t  unk89[0x7];      // 89
    UI_DialogYesNo* dialog;        // 90
    SidePanel_15f6f10* sidePanel;  // 98
    StorageMeter* meter;           // A0
    UI_element*   otherPanel;      // A8
};
static_assert(offsetof(LoadOrder, list) == 0x68, "LoadOrder::list offset");
static_assert(offsetof(LoadOrder, usesOtherPanel) == 0x88, "LoadOrder::usesOtherPanel offset");
static_assert(offsetof(LoadOrder, sidePanel) == 0x98, "LoadOrder::sidePanel offset");
static_assert(offsetof(LoadOrder, otherPanel) == 0xA8, "LoadOrder::otherPanel offset");
