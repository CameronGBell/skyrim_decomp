// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PeakValueModifierEffect, ValueModifierEffect: EXE_RTTI
// unk08, unk98, a_spell, a_effect: GUESS(low); the members are named by offset
// a_caster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, MagicItem, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the three arguments pass through to the base
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class MagicItem;
class Effect;


// The base; its own layout is not spelled out.
class ValueModifierEffect
{
public:
    ValueModifierEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);
    virtual ~ValueModifierEffect();

    std::uint8_t unk08[0x90];  // 08
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");

// A value modifier with one more member.
class PeakValueModifierEffect : public ValueModifierEffect
{
public:
    PeakValueModifierEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);
    ~PeakValueModifierEffect() override;

    std::uint64_t unk98;  // 98
};
