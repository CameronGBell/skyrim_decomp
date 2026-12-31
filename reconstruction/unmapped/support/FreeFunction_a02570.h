// Source exposure: mixed (community declarations and the pinned image listing; names from the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, IVirtualMachine, TESFaction: EXE_RTTI
// IVirtualMachine::TraceStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functiona02570, IVirtualMachine::Slot01, kNoFaction1995af0: GUESS(low); the function is registered as the script function Actor.SetFactionRank
// Actor::Function69d450: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstdint>

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();
        virtual void Slot01();
        virtual bool TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);  // 02
    };
}

extern const char kNoFaction1995af0[];  // rva: 0x1995af0

void Functiona02570(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_actor, TESFaction* a_faction, std::int32_t a_rank);  // compared: 0xa02570
