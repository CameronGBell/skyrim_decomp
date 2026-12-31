// Source exposure: mixed (community headers; sibling game-code names through bscore/BSStringT_10d710.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); guess that the function belongs to it: it stands between two of its functions and does not use its first argument
// InventoryEntryData::GetIconPath, a_icon, IconPathText, IconPathText::Set, IconPathText::Format, IconPathText::c_str, a_text, a_maxLength, a_format, needed, count, length, limit, old, room, data, size, capacity, ITEM_ICON, kSmallPickup, kEnchanted, kPoisoned, kBroken, g_emptyText1b58020, g_iconFolder18059c8, g_pickupIconFormat18059d8, g_enchantedIconFormat18059f8, g_poisonedIconFormat1805a18, g_brokenIconFormat1805a38, g_imageSetIconFormat1805a50: GUESS(low); the icons are named after the texts of the image
// BSStringT, DynamicMemoryManagementPol, ClampLength10d710, AllocateBlock10d710, FreeBlock10d710: from bscore/BSStringT_10d660.h and BSStringT_10d710.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSStringT_10d710.h"

extern const char g_emptyText1b58020[];            // data at 0x1b58020
extern const char g_iconFolder18059c8[];            // data at 0x18059c8
extern const char g_pickupIconFormat18059d8[];     // data at 0x18059d8
extern const char g_enchantedIconFormat18059f8[];  // data at 0x18059f8
extern const char g_poisonedIconFormat1805a18[];   // data at 0x1805a18
extern const char g_brokenIconFormat1805a38[];     // data at 0x1805a38
extern const char g_imageSetIconFormat1805a50[];   // data at 0x1805a50

// The text that the function below fills and gives out. It is laid out like the engine's changeable string.
class IconPathText
{
public:
    IconPathText() :
        data(nullptr),
        size(0),
        capacity(0)
    {}
    ~IconPathText();  // declared only

    bool         Set(const char* a_text, std::uint32_t a_maxLength);
    std::int32_t Format(const char* a_format, ...);  // callee at 0x127190
    const char*  c_str() const { return data ? data : g_emptyText1b58020; }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(IconPathText) == 0x10, "IconPathText size");

// The marks that stand beside an item in a list; other numbers name a picture by number.
enum ITEM_ICON : std::int32_t
{
    kSmallPickup = 1,
    kEnchanted = 2,
    kPoisoned = 4,
    kBroken = 8
};

// Partial view: what an inventory notes about one kind of item.
class InventoryEntryData
{
public:
    const char* GetIconPath(std::int32_t a_icon);  // compared: 0x22aa80
};
