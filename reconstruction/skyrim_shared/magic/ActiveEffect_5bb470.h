// Source exposure: mixed (names and the body shape from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; CrashLogger PDB names; RTTI names; the pinned image listing; through TESCondition.h and BSPointerHandleLookup.h, what their headers name).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; CheckDisplacementSpellOnTarget and the class views are written from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, TESObjectREFR, Actor, MagicItem, FindAppropriateDisplaceEffect: EXE_RTTI
// Setting: EXE_RTTI STANDIN; through skyrim/ai/combat/Setting.h
// ActiveEffect::caster, ::spell, ::effect, ::target, ::displacementSpell, ::elapsedSeconds, ::flags, ::conditionStatus, kFalse, kTrue, Effect::conditions, MagicTarget, AddTarget, GetTargetStatsObject, VisitEffects, ForEachActiveEffectVisitor, Accept, ForEachResult, kStop, kContinue, data, f, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::RefreshConditionState: STANDIN GUESS(low); the name of the merged unit skyrim/magic/ActiveEffect_5bb6c0.h, which declares it without arguments while this unit declares it with two, a_delta and a_forceUpdate, as the listing passes them; the CrashLogger table has EvaluateConditions_Impl
// a_delta, a_forceUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::CheckDisplacementSpellOnTarget, ::GetFlag, ConditionStatus, kNotAvailable: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kHasConditionsBit, GetCasterHandle, ActiveEffect::unk00, ActiveEffect::unk38, ActiveEffect::unk58, ActiveEffect::unk74, Effect::unk00, displacementSpell, spell, found, a_displacementSpell, a_spell, a_effect, a_visitor, a_bit, g_activeEffectConditionUpdateInterval: GUESS(low); names chosen here
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/conditions/TESCondition.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../forms/TESForm.h"
#include "../../skyrim/ai/combat/Setting.h"

class ActiveEffect;
class MagicItem;

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// The time between two looks at the conditions of a running effect, in seconds.
extern Setting g_activeEffectConditionUpdateInterval;  // external: 0x20ab898

// A thing placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// A character in the world.
class Actor : public TESObjectREFR
{
};

// A partial view of one effect of a spell.
struct Effect
{
    std::uint8_t unk00[0x20];  // 00
    TESCondition conditions;   // 20
};
static_assert(offsetof(Effect, conditions) == 0x20, "Effect::conditions offset");

// A partial view of something that magic can act on.
class MagicTarget
{
public:
    // Called for each active effect on a target.
    class ForEachActiveEffectVisitor
    {
    public:
        virtual ~ForEachActiveEffectVisitor() {}
        virtual BSContainer::ForEachResult Accept(ActiveEffect* a_effect) = 0;
    };

    virtual ~MagicTarget();                        // 00
    virtual void AddTarget();                      // 01
    virtual TESObjectREFR* GetTargetStatsObject();  // 02

    void VisitEffects(ForEachActiveEffectVisitor& a_visitor);  // external: 0x5d2ed0
};

// A partial view of an effect that is running on a target.
class ActiveEffect
{
public:
    // Whether the conditions of the effect hold.
    enum ConditionStatus : std::int32_t
    {
        kNotAvailable = -1,
        kFalse = 0,
        kTrue = 1
    };

    static constexpr std::uint32_t kHasConditionsBit = 7;  // the bit of the flag kHasConditions

    // Looks at the effect's conditions again and records whether they hold.
    void RefreshConditionState(float a_delta, bool a_forceUpdate);

    // The handle of the character who cast the effect.
    BSPointerHandle<Actor> GetCasterHandle() const { return caster; }

    // Whether the bit with this number is set in the flags.
    bool GetFlag(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }

    // Whether another effect on the target takes the place of this one.
    bool CheckDisplacementSpellOnTarget();

    std::uint8_t unk00[0x34];         // 00
    BSPointerHandle<Actor> caster;    // 34
    std::uint8_t unk38[0x8];          // 38
    MagicItem* spell;                 // 40
    Effect* effect;                   // 48
    MagicTarget* target;              // 50
    std::uint8_t unk58[0x10];         // 58
    MagicItem* displacementSpell;     // 68
    float elapsedSeconds;             // 70
    std::uint8_t unk74[0x8];          // 74
    std::uint32_t flags;              // 7C
    ConditionStatus conditionStatus;  // 80
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(offsetof(ActiveEffect, displacementSpell) == 0x68, "ActiveEffect::displacementSpell offset");
static_assert(offsetof(ActiveEffect, conditionStatus) == 0x80, "ActiveEffect::conditionStatus offset");
