// Source exposure: mixed (community declarations; the pinned image listing, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: EXE_RTTI
// Character::Function6a0f50: GUESS(low)
// ObjectRefHandle, Character::currentProcess, AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess sits 8 bytes later in this version than in RE/A/Actor.h
// AIProcess::Function725300: GUESS(low); the merged unit skyrim/ai/Unlock725300.h gives the callee this number
// TESFurniture, TESFurniture::CanSit, TESFurniture::CanSleep, TESFurniture::HasSit28: STANDIN GUESS(low); the names of the merged skyrim_shared/forms/TESFurniture.h, whose TESForm does not fit the one a reference needs here
// RefPtr17ed00: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup at 0x17ed00
// formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps the file pointer in a class of its own
// unkA0: GUESS(low); unused storage before the next known field
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSHandleRefObject: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
// TESObjectREFR::data: from skyrim_shared/refs/TESObjectREFR_2e6f30.h, labelled there
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TESFurniture
{
public:
    bool CanSit() const;    // callee at 0x26e680, declared only
    bool CanSleep() const;  // callee at 0x26e6a0, declared only
    bool HasSit28() const;  // callee at 0x26e6c0, declared only
};

class AIProcess
{
public:
    ObjectRefHandle& Function725300(ObjectRefHandle& a_out) const;  // callee at 0x725300, declared only
};

class Character : public TESObjectREFR
{
public:
    std::uint32_t Function6a0f50() const;  // compared: 0x6a0f50
    std::uint8_t unkA0[0x58];  // A0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
