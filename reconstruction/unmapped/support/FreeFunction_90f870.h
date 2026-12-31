// Source exposure: mixed (community headers; Fallout 4 sibling decompilation; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; IsItemTooHeavy adapted from sibling via DisableHeavyItemsFunc_90f7d0.cpp.
// Adapted bodies: Filter_90f870::IsItemTooHeavy from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b00000_9_o2.cpp:420 (CC0-1.0) via skyrim/interface/DisableHeavyItemsFunc_90f7d0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function90f870, Form_90f870, Entry_90f870, ItemData_90f870, Filter_90f870, SetBoolean_90f870, GetCategory_90f870, IsPrimary_90f870, g_enabledName_90f870, g_equipStateName_90f870, a_self, a_item, a_cat, a_val, a_flag, a_object, a_amount, a_toPlayer, a_validAmount, GetWeight, form00, unk00, entry08, unk10, obj18, minPrimary00, maxPrimary04, minOther08, maxOther0C, flag10: GUESS(low) STANDIN
// IsItemTooHeavy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"

extern const char g_enabledName_90f870[];     // external: 0x1842800
extern const char g_equipStateName_90f870[];  // external: 0x196f668

struct Form_90f870
{
    float GetWeight() const;  // external: 0x1f37b0
};

struct Entry_90f870
{
    Form_90f870* form00;  // 00
};

struct ItemData_90f870
{
    std::uint8_t unk00[0x08];  // 00
    Entry_90f870* entry08;     // 08
    std::uint8_t unk10[0x08];  // 10
    GFxValue     obj18;        // 18
};
static_assert(offsetof(ItemData_90f870, entry08) == 0x08, "ItemData_90f870::entry08 offset");
static_assert(offsetof(ItemData_90f870, obj18) == 0x18, "ItemData_90f870::obj18 offset");

struct Filter_90f870
{
    bool IsItemTooHeavy(const Form_90f870* a_object, std::uint32_t a_amount, bool a_toPlayer, std::uint32_t& a_validAmount) const
    {
        float current;
        float maximum;
        if (a_toPlayer) {
            current = minPrimary00;
            maximum = maxPrimary04;
        } else {
            current = minOther08;
            maximum = maxOther0C;
        }

        const float weight = std::max(0.0f, a_object->GetWeight());
        const bool  tooHeavy = weight > 0.0f && static_cast<float>(a_amount) * weight + current > maximum;
        if (tooHeavy) {
            a_validAmount = static_cast<std::uint32_t>((maximum - current) / weight);
        } else {
            a_validAmount = a_amount;
        }
        return tooHeavy;
    }

    float minPrimary00;  // 00
    float maxPrimary04;  // 04
    float minOther08;    // 08
    float maxOther0C;    // 0C
    bool  flag10;        // 10
};
static_assert(offsetof(Filter_90f870, flag10) == 0x10, "Filter_90f870::flag10 offset");

std::uint32_t GetCategory_90f870(const ItemData_90f870* a_item);  // external: 0x915090
bool          IsPrimary_90f870(std::uint32_t a_cat);              // external: 0x940f40

inline void SetBoolean_90f870(GFxValue& a_val, bool a_flag)
{
    if (a_val.IsManaged()) {
        a_val.ReleaseManaged();
    }
    a_val.type = GFxValue::kBoolean;
    a_val.boolean = a_flag;
}

std::uint32_t Function90f870(const Filter_90f870* a_self, ItemData_90f870* a_item);  // compared: 0x90f870
