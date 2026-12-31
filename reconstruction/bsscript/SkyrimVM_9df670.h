// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations; the executable's run-time type information; labelled declarations through bscore/BSFixedString.h and bscore/MemoryContextScope.h).
// Code origin: original declaration view, except SkyrimVM::SendAndRelayEvent, which follows the community function named below; name sources are labelled below.
// Adapted bodies: SkyrimVM::SendAndRelayEvent, from CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp:28 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM::impl, SkyrimVM::RelayEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM: EXE_RTTI
// BSTEventSink, BSTEventSource, ProcessEvent, TESSpellCastEvent, IVirtualMachine, VMHandle, ISendEventFilter, SendAndRelayEvent, TESForm, formType, IFunctionArguments, IObjectHandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject, SendEvent, GetObjectHandlePolicy1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpellCastArguments: EXE_RTTI
// EarlierVMSinks, ScriptEventName, ReportMissingEventName: GUESS(low); slot placeholders, padding and remaining stand-in declarations
// MemoryContextScope: from bscore/MemoryContextScope.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// a_args, a_arguments, a_event, a_filter, a_form, a_handle, a_name, a_source, a_type, a_vm, caster, event, eventName, handle, kScriptMemoryContext, memory, policy, type, vm, unk000, unk008, unk140: GUESS(low) STANDIN; placeholder names
#pragma once

#include "../bscore/BSFixedString.h"
#include "../bscore/MemoryContextScope.h"
#include <cstdint>

using VMHandle = std::uint64_t;

void ReportMissingEventName();

// A script event name. The constructor reports a missing text.
class ScriptEventName :
    public BSFixedString
{
public:
    explicit ScriptEventName(const char* a_name) :
        BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};

namespace BSScript
{
    class VariableArray;

    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool operator()(VariableArray& a_arguments) const = 0;
    };
}

class TESForm
{
public:
    std::uint8_t unk000[0x1a];
    std::uint8_t formType;  // 1A
};

struct TESSpellCastEvent
{
    TESForm* caster;  // 00
};

constexpr std::uint32_t kScriptMemoryContext = 20;

class IObjectHandlePolicy
{
public:
    virtual ~IObjectHandlePolicy();
    virtual bool HandleIsType(std::uint32_t a_type, VMHandle a_handle) const = 0;
    virtual bool IsHandleObjectAvailable(VMHandle a_handle) const = 0;
    virtual VMHandle EmptyHandle() const = 0;
    virtual VMHandle GetHandleForObject(std::uint32_t a_type, const TESForm* a_form) const = 0;
};

class IVirtualMachine
{
public:
    virtual ~IVirtualMachine();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1a() = 0;
    virtual void Slot1b() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot1d() = 0;
    virtual void Slot1e() = 0;
    virtual void Slot1f() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void SendEvent(VMHandle a_handle, const BSFixedString& a_event, BSScript::IFunctionArguments* a_args) = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot2a() = 0;
    virtual void Slot2b() = 0;
    virtual void Slot2c() = 0;
    virtual IObjectHandlePolicy* GetObjectHandlePolicy1() = 0;
};

class SpellCastArguments : public BSScript::IFunctionArguments
{
public:
    SpellCastArguments(const TESSpellCastEvent* a_event, IVirtualMachine* a_vm) : event(a_event), vm(a_vm) {}
    bool operator()(BSScript::VariableArray& a_arguments) const override;

private:
    const TESSpellCastEvent* event;  // 08
    IVirtualMachine* vm;               // 10

};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual std::uint32_t ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_source) = 0;
};

// Earlier VM interfaces and event sinks, outside this unit's view.
class EarlierVMSinks
{
public:
    virtual ~EarlierVMSinks();

private:
    std::uint8_t unk008[0x130];
};

class ISendEventFilter;

class SkyrimVM : public EarlierVMSinks, public BSTEventSink<TESSpellCastEvent>
{
public:
    std::uint32_t ProcessEvent(const TESSpellCastEvent* a_event, BSTEventSource<TESSpellCastEvent>* a_source) override;
    void RelayEvent(VMHandle a_handle, const BSFixedString* a_event, BSScript::IFunctionArguments* a_args, ISendEventFilter* a_filter);

    // Sends the event to the scripts of the handle and relays it.
    void SendAndRelayEvent(VMHandle a_handle, const BSFixedString* a_event, BSScript::IFunctionArguments* a_args)
    {
        impl->SendEvent(a_handle, *a_event, a_args);
        RelayEvent(a_handle, a_event, a_args, nullptr);
    }

    std::uint8_t unk140[0xd0];
    IVirtualMachine* impl;  // 210
};
