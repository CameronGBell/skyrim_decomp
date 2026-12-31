// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::DeselectSpell, Actor::GetBoundMin_1405CE8A0, Actor::GetBoundMax_1405CE980, Actor::InitItemImpl, Actor::OwnerIsNPC, TESObjectREFR::GetBoundMin_1402947D0, TESObjectREFR::GetBoundMax_1402948D0, TESObjectREFR::InitItemImpl, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicSystem, MagicSystem::CastingSource, FormType, ActorValue, ActorValue::kStamina, ActorValue::kNone, ACTOR_VALUE_MODIFIER, ACTOR_VALUE_MODIFIER::kDamage, ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kBleedout, NiPoint3, SpellItem, MagicItem, MagicCaster, TESRace, TESNPC, CombatController, TESForm, TESForm::formFlags, TESForm::formType, TESObjectREFR, TESObjectREFR::GetMagicCaster, MagicTarget, ActorValueOwner, ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::RestoreActorValue, ActorState, ActorState::ActorState1, ActorState::actorState1, ActorState::actorState2, Actor, Actor::BOOL_FLAGS, Actor::BOOL_FLAGS::kNoBleedoutRecovery, Actor::BOOL_FLAGS::kDoNotShowOnStealthMeter, Actor::CreateMovementController, Actor::GetMount, Actor::currentProcess, Actor::combatController, Actor::selectedSpells, Actor::selectedPower, Actor::race, Actor::boolFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Bounds727200, ActorProcess::Function727200, ActorProcess::Function720f80, ActorProcess::Function727e10, ActorProcess::Function727e30, ActorProcess::processLevel, ActorProcess::gap00, Actor::Function6a6250, Actor::Function69dce0, Actor::Function6d9c70, Actor::Function679a70, Actor::Function6cf240, Actor::Function67e340, Actor::Function792650, Actor::Function6b2570, Actor::Function6797a0, Actor::Function6b5240, Actor::Function3bef50, Actor::Function693200, Slot001 to Slot05B, Slot05D to Slot108, OwnerSlot03 to OwnerSlot05, TESForm::gap08, TESForm::gap14, TESForm::gap1B, TESObjectREFR::gap30, TESObjectREFR::baseNpc, TESObjectREFR::gap48, MagicTarget::gap08, ActorState1::bitsLo, ActorState1::bitsHi, Actor::gapD0, Actor::gap100, Actor::gap168, Actor::gap1F0, Actor::gap200, rhs, castSrc, av, modifier, val, subject, flag, form, arg1, arg2, arg3, arg4, timer, spell, targetRef, magicItem, delta, outMount: GUESS(low)
// CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::race, ProcessLists, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::actorDataFlags, TESNPC::gap00, TESNPC::gap3C, State3223e18, State3223e18::gap00, State3223e18::unk340, g_state3223e18, g_player31df300, g_invalidHandle219e55c, g_processLists219e570, ProcessLists::Function7882b0, ProcessLists::Function7812e0, TestBit, handle, word, bit: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"
#include "ActorValueOwner.h"

using ActorHandle = BSPointerHandle<Actor>;

struct State3223e18
{
    std::uint8_t  gap00[832];  // 000
    std::uint32_t unk340;        // 340
};
static_assert(offsetof(State3223e18, unk340) == 0x340, "State3223e18::unk340 offset");

class ProcessLists
{
public:
    void Function7882b0(ActorHandle& handle);  // compared callee: 0x7882b0
    void Function7812e0(Actor* subject);       // compared callee: 0x7812e0
};

extern State3223e18*       g_state3223e18;         // 0x3223E18
extern Actor*              g_player31df300;        // 0x31DF300
extern const std::uint32_t g_invalidHandle219e55c; // 0x219E55C
extern ProcessLists*       g_processLists219e570;  // 0x219E570

ActorHandle& CreateRefHandleId(ActorHandle& handle, Actor* subject);  // compared callee: 0x17e4b0

class TESNPC
{
public:
    std::uint8_t  gap00[56];      // 000
    std::uint32_t actorDataFlags;   // 038
    std::uint8_t  gap3C[284];     // 03C
    TESRace*      race;             // 158
};
static_assert(offsetof(TESNPC, actorDataFlags) == 0x38, "TESNPC::actorDataFlags offset");
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");
