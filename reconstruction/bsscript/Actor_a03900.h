// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectCELL, TESObjectREFR, IVirtualMachine: EXE_RTTI
// WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::cellFlags, TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Functiona03900, Actor::Function672610, TESObjectCELL::Function2c2e60, Function6e6530, TESObjectREFR::unk00, TESObjectCELL::unk00, kText1995ee0: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

class Actor;

namespace BSScript
{
    class IVirtualMachine;
}

// Callback invoked per cell reference while unlocking owned doors.
void Function6e6530();

class TESObjectCELL
{
public:
    // Iterates references in the cell matching the bounds and invokes the callback.
    void Function2c2e60(void* a_arg1, float a_radius1, void* a_arg3, float a_radius2, void (*a_callback)(), Actor* a_actor);

    std::uint8_t  unk00[0x40];
    std::uint16_t cellFlags;
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

class TESObjectREFR
{
public:
    std::uint8_t   unk00[0x60];
    TESObjectCELL* parentCell;
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class Actor : public TESObjectREFR
{
public:
    // Returns the actor position reference used for cell iteration.
    void* Function672610();

    // Papyrus native: unlocks owned doors in this actor's interior parent cell.
    static void Functiona03900(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self);
};

// Writes a script log line for the actor.
void WritePapyrusLog(Actor* a_actor, const char* a_text, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);

extern const char kText1995ee0[];
