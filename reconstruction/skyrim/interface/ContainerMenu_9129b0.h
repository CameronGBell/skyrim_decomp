// Source exposure: mixed (community headers; the pinned image listing and its RTTI; a function size from the CrashLogger PDB, no names).
// Code origin: twin of the matched 0x9451e0 (reconstruction/skyrim/interface/InventoryMenu_9451e0.cpp): source copied with the menu class replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InventoryMenu::SendBottomBar from reconstruction/skyrim/interface/InventoryMenu_9451e0.cpp
// ContainerMenu: EXE_RTTI STANDIN; both calls are in 0x90ff70, slot 4 of its table, and pass its own object
// root, itemList, itemCard, bottomBar: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SendBottomBar, unk60: GUESS(low)
// BottomBar, BottomBar::obj: CRASHLOGGER_PDB(59818@2026.10.24); through InventoryMenu_9451e0.h
// IMenu, ItemCard, ItemList and the Scaleform types: declared and labelled in InventoryMenu_9451e0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "InventoryMenu_9451e0.h"

class ContainerMenu : public IMenu
{
public:
    void SendBottomBar();  // compared: 0x9129b0

    GFxValue     root;         // 30
    ItemList*    itemList;     // 48
    ItemCard*    itemCard;     // 50
    BottomBar*   bottomBar;    // 58
    std::uint8_t unk60[0x60];  // 60, not used here
};
static_assert(offsetof(ContainerMenu, uiMovie) == 0x10, "uiMovie offset");
static_assert(offsetof(ContainerMenu, bottomBar) == 0x58, "bottomBar offset");
static_assert(sizeof(ContainerMenu) == 0xC0, "ContainerMenu size");
