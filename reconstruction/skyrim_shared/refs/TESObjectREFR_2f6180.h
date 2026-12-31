// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// TESObjectREFR::Function2f6180, a_node, a_object, a_extraList, Unk_3B to Unk_54: GUESS(low)
// TESForm::GetEnchantment: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::ApplyEffectShader, EnchantmentItem::GetCastingType, EnchantmentItem::GetAVEffect, MagicSystem::CastingType, kConstantEffect, EffectSetting, EffectSetting::EffectSettingData, EffectSetting::data, enchantShader, enchantVisuals, BGSReferenceEffect, BGSReferenceEffect::Data, artObject, effectShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnchantmentItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESEffectShader: from skyrim_shared/refs/TESObjectREFR_1d9d90.h, labelled there
// unk00, unk20, unk40, extra, object, enchantment, effect, shader: GUESS(low)
// TESObjectREFR, TESBoundObject, ExtraDataList, ExtraDataList::GetCharge, objectReference, extraList, data: from skyrim_shared/refs/TESObjectREFR_1d9d90.h, labelled there
// Adapted bodies: none known.
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectREFR_1d9d90.h"

namespace MagicSystem
{
    enum class CastingType : std::int32_t
    {
        kConstantEffect = 0
    };
}

class BGSReferenceEffect : public TESForm
{
public:
    struct Data
    {
        void*            artObject;     // 00
        TESEffectShader* effectShader;  // 08
    };

    Data data;  // 20
};

class EffectSetting : public TESForm
{
public:
    struct EffectSettingData
    {
        std::uint8_t        unk00[0x38];     // 00
        TESEffectShader*    enchantShader;   // 38
        std::uint8_t        unk40[0x80];     // 40
        BGSReferenceEffect* enchantVisuals;  // C0
    };

    std::uint8_t      unk20[0x48];  // 20
    EffectSettingData data;         // 68
};
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");

class EnchantmentItem : public TESForm
{
public:
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual MagicSystem::CastingType GetCastingType() const;  // 55

    EffectSetting* GetAVEffect();  // callee at 0x150aa0
};
