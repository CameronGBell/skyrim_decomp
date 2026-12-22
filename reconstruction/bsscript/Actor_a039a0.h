// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, BGSKeyword, IVirtualMachine: EXE_RTTI
// WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges, IVirtualMachine::TraceStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Functiona039a0, Actor::Function22b2c0, InventoryChanges::Function22b6d0, kText1995f30, kText1995f70, IVirtualMachine::Slot01: GUESS(low)
#pragma once

#include <cstdint>

class Actor;
class BGSKeyword;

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
    // Checks whether any equipped item in this inventory has the given keyword.
    bool Function22b6d0(BGSKeyword* a_keyword);
};

class Actor
{
public:
    // Returns this actor's inventory changes container, or null if absent.
    InventoryChanges* Function22b2c0();

    // Papyrus native: tests whether any worn item carries the given keyword.
    static bool Functiona039a0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, BGSKeyword* a_keyword);
};

// Writes a script log line for the actor.
void WritePapyrusLog(Actor* a_actor, const char* a_text, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);

extern const char kText1995f30[];
extern const char kText1995f70[];
