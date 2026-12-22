// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, TESForm, IVirtualMachine: EXE_RTTI
// IVirtualMachine::TraceStack, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Functiona00d20, Actor::Function9d19f0, TESObjectREFR::AsActor, g_actor31df300, kText1995500, kText1995538, kFormTypeActor, IVirtualMachine::Slot01, TESForm::unk00, TESForm::unk1B: GUESS(low)
#pragma once

#include <cstddef>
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

constexpr std::uint8_t kFormTypeActor = 0x3E;

class TESForm
{
public:
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
    std::uint8_t unk1B[0x5];
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type matches kFormTypeActor.
    inline Actor* AsActor()
    {
        return formType == kFormTypeActor ? reinterpret_cast<Actor*>(this) : nullptr;
    }
};

class Actor : public TESObjectREFR
{
public:
    // Checks line of sight from this actor to the target reference.
    bool Function9d19f0(TESObjectREFR* a_other, bool& a_arg2);

    // Papyrus native: tests whether this actor has line of sight to another reference.
    static bool Functiona00d20(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, TESObjectREFR* a_other);
};

extern Actor*     g_actor31df300;
extern const char kText1995500[];
extern const char kText1995538[];
