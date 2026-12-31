// Source exposure: mixed (the pinned image listing and RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IVirtualMachine: EXE_RTTI
// TESFaction, kNullFactiona009d0, gPlayera009d0, IVirtualMachine::Slot00 to Slot02: GUESS(low); Slot02 is the script-error report
// Actor::Functiona009d0, Actor::Function69d3c0: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "Actor_6d32c0.h"
#include "PlayerCharacter_741580.h"

#include <cstdint>

class IVirtualMachine
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02(const char* a_message, std::uint32_t a_stackID, std::uint32_t a_severity);  // 02
};

class TESFaction;

extern const char kNullFactiona009d0[];

extern PlayerCharacter* gPlayera009d0;
