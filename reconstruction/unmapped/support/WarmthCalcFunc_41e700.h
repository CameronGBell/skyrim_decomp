// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// WarmthCalcFunc, WarmthCalcFunc::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// WarmthRatingValue, WarmthArmorData, WarmthBoundObject, WarmthInventoryEntry, WarmthVisitorTag, WarmthArmorVisitor, CollectArmorWarmth, g_armorWarmthRatings, g_armorWarmthScale, g_torchWarmth, totalWarmth, formType, armorData, object, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WarmthRatingValue
{
    std::uint8_t unk00[0x08];  // 00
    float        value;        // 08
};
static_assert(offsetof(WarmthRatingValue, value) == 0x08, "WarmthRatingValue::value offset");

struct WarmthArmorData
{
    std::uint8_t unk00[0x08];  // 00
};

struct WarmthBoundObject
{
    std::uint8_t    unk00[0x1A];      // 00
    std::uint8_t    formType;         // 1A
    std::uint8_t    unk1B[0x1BD];     // 1B
    WarmthArmorData armorData;        // 1D8
};
static_assert(offsetof(WarmthBoundObject, formType) == 0x1A, "WarmthBoundObject::formType offset");
static_assert(offsetof(WarmthBoundObject, armorData) == 0x1D8, "WarmthBoundObject::armorData offset");

struct WarmthInventoryEntry
{
    WarmthBoundObject* object;  // 00
};
static_assert(offsetof(WarmthInventoryEntry, object) == 0x00, "WarmthInventoryEntry::object offset");

struct WarmthVisitorTag
{
    std::uint8_t unk00;  // 00
};

struct WarmthArmorVisitor
{
    WarmthVisitorTag*                  tag;       // 00
    std::uint32_t*                     slotMask;  // 08
    const WarmthRatingValue* const**   ratings;   // 10
};
static_assert(offsetof(WarmthArmorVisitor, tag) == 0x00, "WarmthArmorVisitor::tag offset");
static_assert(offsetof(WarmthArmorVisitor, slotMask) == 0x08, "WarmthArmorVisitor::slotMask offset");
static_assert(offsetof(WarmthArmorVisitor, ratings) == 0x10, "WarmthArmorVisitor::ratings offset");

void CollectArmorWarmth(const WarmthArmorData* a_armorData, WarmthArmorVisitor* a_visitor);  // 0x41e180

extern const WarmthRatingValue* const g_armorWarmthRatings[4];  // 0x209e9d0
extern float                          g_armorWarmthScale;       // 0x20a1570
extern float                          g_torchWarmth;            // 0x20a1588

class WarmthCalcFunc
{
public:
    virtual ~WarmthCalcFunc();
    virtual std::uint32_t Visit(WarmthInventoryEntry* a_entry);  // compared: 0x41e700

    float totalWarmth;  // 08
};
static_assert(offsetof(WarmthCalcFunc, totalWarmth) == 0x08, "WarmthCalcFunc::totalWarmth offset");
