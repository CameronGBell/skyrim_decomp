// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DualValueModifierEffect: EXE_RTTI; the table this function stores
// secondaryAVWeight, EffectSettingView5c69e0::secondaryAVWeight, EffectSettingView5c69e0::secondaryAV: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the last two at 0xBC and 0xE0 of RE/E/EffectSetting.h
// DualValueModifierEffect::Create5c69e0, DualValueModifierEffect::Function5bb090, EffectSettingView5c69e0, unk00, unkC0, unk9C, kNoValue, setting, a_target, a_spell, a_effect: GUESS(low); the merged headers of this class declare no constructor, and the merged EffectSetting view in ValueModifierEffect_5e6dd0.h ends before these fields
// ValueModifierEffect, ActiveEffect, MagicTarget, MagicItem, Effect: from ValueModifierEffect_5e6dd0.h, labelled there; MemoryManager: from bscore/MemoryManager.h; ScopedCtx_147420: from leaves/ScopedCtx_147420.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../leaves/ScopedCtx_147420.h"
#include "ValueModifierEffect_5e6dd0.h"

// The effect's base form, with only the second actor value and its weight.
struct EffectSettingView5c69e0
{
    static constexpr std::int32_t kNoValue = -1;

    std::uint8_t unk00[0xBC];        // 00
    float        secondaryAVWeight;  // BC
    std::uint8_t unkC0[0x20];        // C0
    std::int32_t secondaryAV;        // E0
};
static_assert(offsetof(EffectSettingView5c69e0, secondaryAVWeight) == 0xBC, "secondaryAVWeight offset");
static_assert(offsetof(EffectSettingView5c69e0, secondaryAV) == 0xE0, "secondaryAV offset");

class DualValueModifierEffect : public ValueModifierEffect
{
public:
    // Effects are allocated from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The weight is zero when the base form names no second value.
    DualValueModifierEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) :
        ValueModifierEffect(a_target, a_spell, a_effect)
    {
        const EffectSettingView5c69e0* const setting = Function5bb090();
        secondaryAVWeight = setting->secondaryAV == EffectSettingView5c69e0::kNoValue ? 0.0f : setting->secondaryAVWeight;
    }
    ~DualValueModifierEffect() override;  // 13

    static DualValueModifierEffect* Create5c69e0(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5c69e0
    const EffectSettingView5c69e0* Function5bb090() const;  // callee at 0x5bb090, declared only

    float         secondaryAVWeight;  // 98
    std::uint32_t unk9C;              // 9C
};
static_assert(offsetof(DualValueModifierEffect, secondaryAVWeight) == 0x98, "DualValueModifierEffect::secondaryAVWeight offset");
static_assert(sizeof(DualValueModifierEffect) == 0xA0, "the size this function allocates");
