// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::PushActorAway, AIProcess::KnockExplosion, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// IVirtualMachine, IVirtualMachine::TraceStack, Severity, Severity::kError, AIProcess, a_actor, a_location, a_magnitude: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess is at 0xF0 there (before the 1.6.629 layout change), at 0xF8 in the compared code; TraceStack is slot 02
// IVirtualMachine::Slot01, kText19ab8b0, kText19ab8e0, a_stackID, a_severity, a_form, a_message, a_vm, a_stackId, a_self, a_force, loc, position, process: GUESS(low)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h
// OBJ_REFR::location, TESObjectREFR::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor::Function6af250: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

enum class Severity : std::uint32_t
{
    kError = 2
};

class VM
{
public:
    virtual ~VM();                                                                          // 00
    virtual void Slot01();                                                                  // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
};

static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

static_assert(offsetof(OBJ_REFR, location) == 0x14, "OBJ_REFR::location offset");

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class AIProcess
{
public:
    void KnockExplosion(Actor* a_actor, const NiPoint3& a_location, float a_magnitude);  // compared callee: 0x7237c0
};

static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

extern const char kText19ab8b0[];
extern const char kText19ab8e0[];

void WritePapyrusLog(TESForm* a_form, const char* a_message, VM* a_vm, std::uint32_t a_stackId, Severity a_severity);  // compared callee: 0x9cf6e0

namespace papyrus
{
    class ObjectReference
    {
    public:
        static void PushActorAway(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, Actor* a_actor, float a_force);
    };
}
