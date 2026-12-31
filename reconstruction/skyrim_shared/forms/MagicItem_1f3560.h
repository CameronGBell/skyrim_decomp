// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: CommonLibSSE-NG declarations and run-time type names, as labelled below.
// Adapted bodies: none declared; tools/check_origin.py reports none above its threshold (0.75)
// at CommonLibSSE-NG b93280e, powerof3/CommonLibSSE 654e55f and momusdigital/fnv_decomp 2b07cb3e.
// Stand-in declarations of the magic item and value forms for the units that include this header.
// EnchantmentItem, TESEnchantableForm, TESEnchantableForm::formEnchanting, TESValueForm, TESValueForm::value, MagicItem, MagicItem::CalculateCost, AlchemyItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESEnchantableForm, TESValueForm, MagicItem, AlchemyItem: EXE_RTTI; the names of the type descriptors the casts use, read from the image RTTI
#pragma once

#include <cstdint>
#include "TESForm.h"

class TESEnchantableForm : public BaseFormComponent {
public:
    EnchantmentItem* formEnchanting;  // 08
    std::uint32_t    unk10;           // 10
    std::uint32_t    unknown14;       // 14
};

class TESValueForm : public BaseFormComponent {
public:
    std::int32_t  value;      // 08
    std::uint32_t unknown0C;  // 0C
};

class MagicItem : public TESForm {
public:
    float CalculateCost(Actor* a_caster) const;
};

class AlchemyItem : public MagicItem {
};
