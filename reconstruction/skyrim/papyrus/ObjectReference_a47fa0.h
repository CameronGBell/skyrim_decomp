// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::PushActorAway, AIProcess::KnockExplosion, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// IVirtualMachine, IVirtualMachine::TraceStack, Severity, Severity::kError, AIProcess, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, a_x, a_y, a_z, OBJ_REFR, OBJ_REFR::location, TESObjectREFR::data, Actor::currentProcess, a_actor, a_location, a_magnitude: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess is at 0xF0 there (before the 1.6.629 layout change), at 0xF8 in the compared code; TraceStack is slot 02
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// Actor::Function6af250: GUESS(low); the merged units skyrim/ai/BGSProcedureOrbit_477f70.h and skyrim/ai/BGSProcedureEscort_4656c0.h name the call at 0x6af250 Function6af250 on their Character stand-in; it is declared here on Actor, the type the compared code passes
// IVirtualMachine::Slot01, OBJ_REFR::unk00, TESForm::unk08, TESObjectREFR::unk20, Actor::unk60, kText19ab8b0, kText19ab8e0, a_stackID, a_severity, a_form, a_message, a_vm, a_stackId, a_self, a_force, loc, position, process: GUESS(low)
#pragma once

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

class NiPoint3
{
public:
    // Builds a point from its three coordinates.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct OBJ_REFR
{
    std::uint8_t unk00[0x14];  // 00
    NiPoint3     location;     // 14
};
static_assert(offsetof(OBJ_REFR, location) == 0x14, "OBJ_REFR::location offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor;

class AIProcess
{
public:
    void KnockExplosion(Actor* a_actor, const NiPoint3& a_location, float a_magnitude);  // compared callee: 0x7237c0
};

class Actor : public TESObjectREFR
{
public:
    std::int32_t Function6af250();  // compared callee: 0x6af250

    std::uint8_t unk60[0x98];      // 60
    AIProcess*   currentProcess;   // F8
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
