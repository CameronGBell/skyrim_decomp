// Source exposure: mixed (sibling sources, for resemblance only; community headers; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; skyrim/interface/IMenu_945050.h names those of its script value and argument helpers
// From the included headers, labelled there: GMemoryHeap, g_globalHeap (bsscaleform/GMemoryHeap.h); Setting (skyrim_shared/forms/Setting_692eb0.h); IMenu, GFxValue, FxResponseArgsList, FxDelegate (skyrim/interface/IMenu_945050.h)
// InventoryMenu, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Function9404e0: from skyrim/interface/FreeFunction_9404e0.h, labelled there
// BSTSmallArray: from bscore/BSTSmallArray_7dd8c0.h, labelled there
// InventoryMenu::RestoreIndices, g_restoreIndicesName1978300, g_savedIndex3257dc0, g_savedIndices20baeb8: GUESS(low); after the function of the movie that is called
// InventoryMenu::Function945050, g_textSetting20ad758, g_methodName196f5b8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmallArray_7dd8c0.h"
#include "skyrim/interface/FreeFunction_9404e0.h"
#include "skyrim/interface/IMenu_945050.h"
#include "skyrim_shared/forms/Setting_692eb0.h"

extern Setting     g_textSetting20ad758;   // data at 0x20ad758
extern const char  g_methodName196f5b8[];  // rva: 0x196f5b8
extern const char  g_restoreIndicesName1978300[];  // rva: 0x1978300

// guess: where the lists of the menu stood when it was last closed.
extern std::int32_t                   g_savedIndex3257dc0;    // data at 0x3257dc0
extern BSTSmallArray<std::int32_t, 10> g_savedIndices20baeb8;  // data at 0x20baeb8

// Partial view: the inventory menu.
class InventoryMenu : public IMenu
{
public:
    void Function945050();  // compared: 0x945050
    void RestoreIndices();  // compared: 0x945e20
};
