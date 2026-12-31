// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; an FO3 sibling body it resembles, found by the similarity scan and not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StartSpellHelpers, EffectGatherFunctor, SpellEffectGatherFunctor, MagicTarget, MagicTarget::ForEachActiveEffectVisitor: EXE_RTTI; class names as the image's type descriptors give them
// StartSpellHelpers::SpellEffectGatherFunctor::Visit: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix of the recorded name is dropped
// ActiveEffect, ActiveEffect::spell, ActiveEffect::flags, MagicItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members read here
// ActiveEffect::kSkipBit, ActiveEffect::unk00, ActiveEffect::unk48, TestBit, a_flags, a_bit, EffectArray5d4670, EffectArray5d4670::Push, effects, spell, a_effect: GUESS(low); the merged StartSpellHelpers_5d4750.h declares neither this function nor the types of these members
// BSTArray: from bscore/BSTArray.h, labelled there
// Adapted bodies: none; TestBit is the flag-test helper of docs/matching-cookbook.md (rule 16), as in the merged DualValueModifierEffect_5c6b00.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

class MagicItem;

// Tests one bit of a flag word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class ActiveEffect
{
public:
    static constexpr std::uint32_t kSkipBit = 16;

    std::uint8_t  unk00[0x40];  // 00
    MagicItem*    spell;        // 40
    std::uint8_t  unk48[0x34];  // 48
    std::uint32_t flags;        // 7C
};
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");

class MagicTarget
{
public:
    // Base of the functors that walk the active effects.
    class ForEachActiveEffectVisitor
    {
    public:
        virtual ~ForEachActiveEffectVisitor() {}                  // 00
        virtual std::uint32_t Visit(ActiveEffect* a_effect) = 0;  // 01
    };
};

class EffectArray5d4670 : public BSTArray<ActiveEffect*>
{
public:
    std::uint32_t Push(ActiveEffect* const& a_effect);  // callee at 0x5d4ad0, declared only
};

class StartSpellHelpers
{
public:
    class EffectGatherFunctor : public MagicTarget::ForEachActiveEffectVisitor
    {
    public:
        EffectArray5d4670 effects;  // 08
    };

    // Gathers the active effects of one spell.
    class SpellEffectGatherFunctor : public EffectGatherFunctor
    {
    public:
        std::uint32_t Visit(ActiveEffect* a_effect) override;  // 01, compared: 0x5d4670

        MagicItem* spell;  // 20
    };
};
static_assert(sizeof(StartSpellHelpers::EffectGatherFunctor) == 0x20, "EffectGatherFunctor size");
static_assert(sizeof(StartSpellHelpers::SpellEffectGatherFunctor) == 0x28, "SpellEffectGatherFunctor size");
