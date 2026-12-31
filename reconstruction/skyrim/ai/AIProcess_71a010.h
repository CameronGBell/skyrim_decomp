// Source exposure: mixed (community declarations; Fallout 4 sibling (f4_decomp) bodies; the pinned image listing, RTTI).
// Code origin: adapted from the Fallout 4 decompilation cited below, checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e60000_0_o2.cpp:183
// AIProcess::target: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefPtr17ebe0, AIProcess::unk000, a_actor, a_target, a_arg: GUESS(low)
// AIProcess::ProcessKill_High, AIProcess::ProcessActivate_High, AIProcess::EnterCombat: GUESS(low); the names the cited Fallout 4 file gives to the counterparts, as members of another class
// AIProcess: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names of the Fallout 4 functions in the same places
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::IsDead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class AIProcess
{
public:
    void ProcessKill_High(Actor* a_actor);

    bool ProcessActivate_High(Actor* a_actor, bool a_arg);                       // compared callee: 0x70dce0
    void EnterCombat(Actor* a_actor, Actor* a_target, std::uint32_t a_arg);  // compared callee: 0x6f5520

    std::uint8_t    unk000[0x114];  // 000
    ObjectRefHandle target;         // 114
};
static_assert(offsetof(AIProcess, target) == 0x114, "AIProcess::target offset");
