// Source exposure: mixed (CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IVirtualMachine: EXE_RTTI
// kNullOtherActora00a20, IVirtualMachine::Slot00 to Slot02: GUESS(low); Slot02 is the script-error report
// Actor: EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// Actor::GetFactionFightReaction: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::Functiona00a20: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>

class IVirtualMachine
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02(const char* a_message, std::uint32_t a_stackID, std::uint32_t a_severity);  // 02
};

extern const char kNullOtherActora00a20[];
