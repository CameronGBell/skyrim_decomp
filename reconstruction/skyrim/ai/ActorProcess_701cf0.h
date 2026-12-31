// Source exposure: mixed (community declarations; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess::Function701cf0, ActorProcess::Function6f2c20: GUESS(low); declared in ActorProcess_6f1190.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the state is a base class in the image
// WEAPON_STATE, kDrawn, Actor::IsWeaponDrawn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::actorState, Actor::unk00, HasEquipmentChanged, a_process, a_always, changed, leftType, rightType, guard: GUESS(low)
// ActorState: from skyrim_shared/actors/ActorState_6e1460.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActorProcess_6f1190.h"
#include "skyrim_shared/actors/ActorState_6e1460.h"

// Only the value used here.
enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3
};

// Partial view: only the state is declared.
class Actor
{
public:
    // Whether the weapon is out, or on its way back.
    bool IsWeaponDrawn() const { return actorState.actorState2.weaponState >= static_cast<std::uint32_t>(WEAPON_STATE::kDrawn); }

    std::uint8_t unk00[0xC0];  // 00
    ActorState   actorState;   // C0
};
static_assert(offsetof(Actor, actorState) == 0xC0, "Actor::actorState offset");
