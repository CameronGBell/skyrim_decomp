// Source exposure: mixed (the pinned image listing; community declarations (CommonLibSSE-NG); the merged skyrim/interface/IMenu_945050.h, skyrim/interface/InventoryMenu_945050.h, skyrim/interface/FreeFunction_9404e0.h and skyrim_shared/forms/Setting_692eb0.h, labelled there; sibling sources, looked at for similar bodies only, nothing was taken from them).
// Code origin: drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; skyrim/interface/IMenu_945050.h names those of its script value and argument helpers
// IMenu, IMenu::uiMovie, GFxValue, FxResponseArgsList, FxResponseArgsList::Add, FxDelegate, FxDelegate::Invoke, GFxValue::SetMember, get: from skyrim/interface/IMenu_945050.h, labelled there
// Setting, data, s: from skyrim_shared/forms/Setting_692eb0.h, labelled there
// g_sAllItems, g_textSetting20ad758, g_methodName196f5b8: from skyrim/interface/FreeFunction_9404e0.h and skyrim/interface/InventoryMenu_945050.h, labelled there
// g_sAlteration, g_sIllusion, g_sDestruction, g_sConjuration, g_sRestoration, g_sShouts, g_sPowers, g_sActiveEffects: OBSERVED; the setting names the image stores with these objects
// MagicMenu, ItemList, ItemCard, BottomBar, itemList, itemCard, bottomBar, root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offsets are those of the merged skyrim/interface/MagicMenu_951fe0.h
// MagicMenu::Function9539a0, MagicCategory, kFavorites, kAlteration, kIllusion, kDestruction, kConjuration, kRestoration, kShouts, kPowers, kActiveEffects, kAllMagic, g_memberName197a8b0, args, hideButtonFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/FreeFunction_9404e0.h"
#include "skyrim/interface/IMenu_945050.h"
#include "skyrim/interface/InventoryMenu_945050.h"
#include "skyrim_shared/forms/Setting_692eb0.h"

// The texts of the magic categories; that of the favorites is g_textSetting20ad758.
extern Setting g_sAlteration;     // data at 0x20ad770
extern Setting g_sIllusion;       // data at 0x20ad788
extern Setting g_sDestruction;    // data at 0x20ad7a0
extern Setting g_sConjuration;    // data at 0x20ad7b8
extern Setting g_sRestoration;    // data at 0x20ad7d0
extern Setting g_sShouts;         // data at 0x20aeca0
extern Setting g_sPowers;         // data at 0x20ad7e8
extern Setting g_sActiveEffects;  // data at 0x20ad800

extern const char g_memberName197a8b0[];  // rva: 0x197a8b0

class ItemList;
class ItemCard;
class BottomBar;

// The categories of the magic menu, one bit each, as its movie filters the list.
enum MagicCategory : std::int32_t
{
    kFavorites = 1 << 0,
    kAlteration = 1 << 1,
    kIllusion = 1 << 2,
    kDestruction = 1 << 3,
    kConjuration = 1 << 4,
    kRestoration = 1 << 5,
    kShouts = 1 << 6,
    kPowers = 1 << 7,
    kActiveEffects = 1 << 8,
    kAllMagic = ~kActiveEffects  // every bit but that of the active effects; guess: they are not entries the list of all shows
};

// The magic menu; what follows its root object is left out.
class MagicMenu : public IMenu
{
public:
    void Function9539a0();  // compared: 0x9539a0

    ItemList*  itemList;   // 30
    ItemCard*  itemCard;   // 38
    BottomBar* bottomBar;  // 40
    GFxValue   root;       // 48
};
static_assert(offsetof(MagicMenu, root) == 0x48, "MagicMenu::root offset");
