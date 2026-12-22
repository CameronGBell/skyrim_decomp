// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESForm, IVirtualMachine: EXE_RTTI
// WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// IVirtualMachine::TraceStack, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function9ffaa0, Actor::Function6d7710, Actor::Function6d7750, kFormTypeSpell, kFormTypeShout, kText1995120, kText1995148, IVirtualMachine::Slot01, TESForm::unk00, TESForm::unk1B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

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

constexpr std::uint8_t kFormTypeSpell = 0x16;
constexpr std::uint8_t kFormTypeShout = 0x77;

class TESForm
{
public:
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
    std::uint8_t unk1B[0x5];
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor
{
public:
    // Checks whether this actor knows the given spell form.
    bool Function6d7710(TESForm* a_spell);
    // Checks whether this actor knows the given shout form.
    bool Function6d7750(TESForm* a_shout);

    // Papyrus native: checks whether this actor has the given spell or shout form.
    static bool Function9ffaa0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, TESForm* a_form);
};

// Writes a script log line for the given form.
void WritePapyrusLog(TESForm* a_form, const char* a_text, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);

extern const char kText1995120[];
extern const char kText1995148[];
