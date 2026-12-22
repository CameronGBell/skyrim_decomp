// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CureEffect, ActiveEffect: EXE_RTTI
// unk08, unk90, unk94, a_spell, a_effect, a_unk90, a_unk94: GUESS(low); the members are named by offset
// a_unk90 and a_unk94 have the same size; their signedness is chosen only to tell the two constructors apart.
// a_caster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, MagicItem, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the three arguments pass through to the base
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class MagicItem;
class Effect;


// The base; its own layout is not spelled out.
class ActiveEffect
{
public:
    ActiveEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);
    virtual ~ActiveEffect();

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

// An effect that cures.
class CureEffect : public ActiveEffect
{
public:
    CureEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect, std::int32_t a_unk90);
    CureEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect, std::uint32_t a_unk94);
    ~CureEffect() override;

    std::int32_t unk90;  // 90
    std::int32_t unk94;  // 94
};
