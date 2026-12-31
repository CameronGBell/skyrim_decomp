// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ResetElapsedTimeMatchingEffects, MagicTarget::ForEachActiveEffectVisitor: EXE_RTTI; the image keeps the first in an unnamed namespace
// ForEachActiveEffectVisitor::Accept, a_effect, MagicItem, Actor, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::spell, ActiveEffect::effect, ActiveEffect::source, ActiveEffect::flags, ActiveEffect::castingSource, ActiveEffect::kDispelledBit: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::IsCaster: GUESS(low); the name the merged unit skyrim/magic/ActiveEffect_5bc830.h gives the callee
// Effect, Effect::NotEqual: from skyrim_shared/magic/Effect_148680.h, labelled there
// ActiveEffect::IsDispelled, ActiveEffect::Function5bb120, ActiveEffect::Slot00 to ActiveEffect::Slot10, ActiveEffect::unk08, ActiveEffect::unk50, ActiveEffect::unk60, ActiveEffect::unk80, a_actor: GUESS(low)
// ResetElapsedTimeMatchingEffects::spell, ResetElapsedTimeMatchingEffects::caster, ResetElapsedTimeMatchingEffects::effect, ResetElapsedTimeMatchingEffects::source, ResetElapsedTimeMatchingEffects::castingSource, ResetElapsedTimeMatchingEffects::found: GUESS(low); named after what each is compared with
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/magic/Effect_148680.h"

class Actor;
class MagicItem;
class TESBoundObject;

class ActiveEffect
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual bool GetAllowMultipleCastingSourceStacking();  // 11

    bool IsDispelled() const { return ((flags >> kDispelledBit) & 1) != 0; }
    bool IsCaster(Actor* a_actor) const;  // callee at 0x5bc830, declared only
    void Function5bb120();                // callee at 0x5bb120, declared only

    static constexpr std::uint32_t kDispelledBit = 18;

    std::uint8_t    unk08[0x38];    // 08
    MagicItem*      spell;          // 40
    Effect*         effect;         // 48
    std::uint8_t    unk50[0x08];    // 50
    TESBoundObject* source;         // 58
    std::uint8_t    unk60[0x1C];    // 60
    std::uint32_t   flags;          // 7C
    std::uint8_t    unk80[0x08];    // 80
    std::uint32_t   castingSource;  // 88
};
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(offsetof(ActiveEffect, effect) == 0x48, "ActiveEffect::effect offset");
static_assert(offsetof(ActiveEffect, source) == 0x58, "ActiveEffect::source offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");
static_assert(offsetof(ActiveEffect, castingSource) == 0x88, "ActiveEffect::castingSource offset");

class MagicTarget
{
public:
    class ForEachActiveEffectVisitor
    {
    public:
        virtual ~ForEachActiveEffectVisitor() {}                 // 00
        virtual std::int32_t Accept(ActiveEffect* a_effect) = 0;  // 01
    };
};

class ResetElapsedTimeMatchingEffects : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    std::int32_t Accept(ActiveEffect* a_effect) override;  // 01, compared: 0x5d45e0

    MagicItem*      spell;          // 08
    Actor*          caster;         // 10
    Effect*         effect;         // 18
    TESBoundObject* source;         // 20
    std::uint32_t   castingSource;  // 28
    bool            found;          // 2C
};
static_assert(offsetof(ResetElapsedTimeMatchingEffects, caster) == 0x10, "ResetElapsedTimeMatchingEffects::caster offset");
static_assert(offsetof(ResetElapsedTimeMatchingEffects, castingSource) == 0x28, "ResetElapsedTimeMatchingEffects::castingSource offset");
static_assert(offsetof(ResetElapsedTimeMatchingEffects, found) == 0x2C, "ResetElapsedTimeMatchingEffects::found offset");
