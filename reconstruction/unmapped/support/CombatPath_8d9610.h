// Source exposure: mixed (shared actor state and handle lookup headers and the sources they name; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath, Actor, TESObjectREFR, BSHandleRefObject: EXE_RTTI
// CombatPath::Function8d9610, CombatPath::Function8d96b0, CombatPath::targetHandle, Actor::motion, elapsed, amount, gap00, unk98, gap30, unk14: GUESS(low)
// HandleManager18ff80: from skyrim_shared/refs/HandleManager18ff80.h, labelled there
// BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// ActorState, ActorState::Function11d6a50: from skyrim_shared/actors/ActorState_11d6a50.h, labelled there
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/HandleManager18ff80.h"

#include "../../skyrim_shared/actors/ActorState_11d6a50.h"
#include "../../skyrim_shared/forms/TESForm.h"

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t gap30[0x68];
};
static_assert(0x98 == sizeof(TESObjectREFR), "reference size");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk98[0x28];
    // C0
    ActorState motion;
};
static_assert(offsetof(Actor, motion) == 0xC0, "the motion state sits at 0xC0");

class CombatPath
{
public:
    // Feeds the actor's motion over the elapsed time to the path, when the actor still exists.
    void Function8d9610(float elapsed);  // compared: 0x8d9610

    void Function8d96b0(float amount);

    std::uint8_t                    gap00[0x10];
    // 10
    BSPointerHandle<Actor>          targetHandle;
    std::uint32_t                   unk14;
};
