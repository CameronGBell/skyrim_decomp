// Source exposure: mixed (the pinned image listing; community declarations through the included skyrim/interface/IMenu_945050.h; the merged skyrim_shared/forms/Setting_692eb0.h, labelled there; sibling sources, looked at for similar bodies only, nothing was taken from them).
// Code origin: the body named under Adapted bodies is adapted from a merged unit; the rest is drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: GArray::PushBack in FreeFunction_9404e0.cpp, from the merged unmapped/support/Owner905790_905790.cpp; skyrim/interface/IMenu_945050.h names those of its script value and argument helpers
// GFxValue, GArray, GArray::PushBack, a_item, ResizeNoConstruct, size, FxResponseArgsList, FxResponseArgsList::Add: from skyrim/interface/IMenu_945050.h, labelled there
// Setting, data, s: from skyrim_shared/forms/Setting_692eb0.h, labelled there
// g_sAllItems, g_sApparel, g_sPotions, g_sScrolls, g_sFood, g_sIngredients, g_sBooks, g_sKeys, g_sMisc: OBSERVED; the setting names the image stores with these objects
// g_setting20ad698: GUESS(low); the name that the merged skyrim/interface/CraftingSubMenu_918c30.h gives this setting
// Function9404e0, a_args, a_allText, a_otherSide, ItemCategory, kWeapons, kApparel, kPotions, kScrolls, kFood, kIngredients, kBooks, kKeys, kMisc, kAllCategories, kOtherSideShift, GetFilterBits, a_category: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim/interface/IMenu_945050.h"
#include "skyrim_shared/forms/Setting_692eb0.h"

// The texts of the item categories.
extern Setting g_sAllItems;       // data at 0x20ad680
extern Setting g_setting20ad698;  // data at 0x20ad698, the weapons
extern Setting g_sApparel;        // data at 0x20ad6b0
extern Setting g_sPotions;        // data at 0x20ad6c8
extern Setting g_sScrolls;        // data at 0x20ad6f8
extern Setting g_sFood;           // data at 0x20aec88
extern Setting g_sIngredients;    // data at 0x20ad6e0
extern Setting g_sBooks;          // data at 0x20ad728
extern Setting g_sKeys;           // data at 0x20ad740
extern Setting g_sMisc;           // data at 0x20ad710

// The item categories, one bit each, as the movies of the item menus filter their lists (guess). No category is bit 0; kAllCategories sets it as well.
enum ItemCategory : std::int32_t
{
    kWeapons = 1 << 1,
    kApparel = 1 << 2,
    kPotions = 1 << 3,
    kScrolls = 1 << 4,
    kFood = 1 << 5,
    kIngredients = 1 << 6,
    kBooks = 1 << 7,
    kKeys = 1 << 8,
    kMisc = 1 << 9,
    kAllCategories = (1 << 10) - 1
};

// The second list of a menu (guess: that of a container or a merchant) has the same bits above those of the player's own.
constexpr std::int32_t kOtherSideShift = 10;

// The filter bits of a category in one of the two lists.
inline std::int32_t GetFilterBits(ItemCategory a_category, bool a_otherSide)
{
    return a_category << (a_otherSide ? kOtherSideShift : 0);
}

// Adds the item categories to the arguments of a call; a_allText replaces the text of the first one.
void Function9404e0(FxResponseArgsList* a_args, const char* a_allText, bool a_otherSide);  // compared: 0x9404e0
