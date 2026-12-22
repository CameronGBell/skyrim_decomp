// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CloakEffect, ActiveEffect: EXE_RTTI
// unk08, a_spell, a_effect: GUESS(low); the members are named by offset
// Actor, MagicItem, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the three arguments pass through to the base
// a_caster, nextTargetCheck: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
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

// A cloak around its target that casts on what comes near.
class CloakEffect : public ActiveEffect
{
public:
    CloakEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);
    ~CloakEffect() override;

    std::uint64_t nextTargetCheck;  // 90
};
