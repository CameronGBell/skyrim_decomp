// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, IVirtualMachine: EXE_RTTI
// WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges, IVirtualMachine::TraceStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Functiona03870, Actor::Function22b2c0, InventoryChanges::Function239870, kText1995400, kText1995eb0, IVirtualMachine::Slot01: GUESS(low)
#pragma once

#include <cstdint>

class Actor;

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();
        virtual void Slot01();
        virtual void TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);
    };
}

class InventoryChanges
{
public:
    // Unequips the item occupying the given slot on the actor.
    void Function239870(std::int32_t a_slot, Actor* a_actor);
};

class Actor
{
public:
    // Returns this actor's inventory changes container, or null if absent.
    InventoryChanges* Function22b2c0();

    // Papyrus native: unequips the item in the specified slot.
    static void Functiona03870(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, std::int32_t a_slot);
};

// Writes a script log line for the actor.
void WritePapyrusLog(Actor* a_actor, const char* a_text, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);

extern const char kText1995400[];
extern const char kText1995eb0[];
