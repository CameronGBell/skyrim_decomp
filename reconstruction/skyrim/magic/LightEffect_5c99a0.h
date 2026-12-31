// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations; the sources the included headers name; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_1_o2.cpp:1137
// LightEffect: EXE_RTTI STANDIN; only the function compared here is declared
// LightEffect::CheckTarget: GUESS(medium); the function LightEffect::Initialize registers for testing a target, named as in the merged skyrim/magic/DetectLifeEffect_5c5900.h
// MagicItem, MagicItem::GetDelivery, MagicSystem::Delivery, kSelf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::Unk53, MagicItem::Unk54, MagicItem::Unk55, MagicItem::Unk56, a_args: GUESS(low)
// actor, currentLightTarget: GUESS(low); shortened from the cited sibling body
// ActiveEffectFactory, CheckTargetArgs: from ActiveEffectFactory_5d0880.h; ActorRefPtr: from HandleManager18ff80_18ff80.h; Actor, MagicTarget, PlayerCharacter, g_player3230778, EffectArchetypes: from the headers it includes; labelled there
#pragma once

#include <cstdint>

#include "ActiveEffectFactory_5d0880.h"
#include "skyrim_shared/refs/HandleManager18ff80_18ff80.h"

namespace MagicSystem
{
    // How a spell reaches its target.
    enum class Delivery : std::int32_t
    {
        kSelf = 0
    };
}

// A spell, enchantment, potion or scroll. Partial view.
class MagicItem : public TESBoundObject
{
public:
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual MagicSystem::Delivery GetDelivery() const = 0;  // 57
};

class LightEffect
{
public:
    static bool CheckTarget(ActiveEffectFactory::CheckTargetArgs& a_args);  // compared: 0x5c99a0
};
