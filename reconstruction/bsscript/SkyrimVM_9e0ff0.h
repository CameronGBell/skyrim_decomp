// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names; the executable's run-time type information; labelled declarations through bsscript/SkyrimVMGlobals.h, bscore/BSFixedString.h and bscore/MemoryContextScope.h).
// Code origin: adapted; SendAndRelayEvent in the .cpp follows the community function named below, the rest is written from the pinned image listing with the labelled declarations below
// Adapted bodies: SkyrimVM::SendAndRelayEvent in the .cpp, from CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp:28 (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::impl, SkyrimVM::RelayEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// VMHandle, BSScript::IVirtualMachine, BSScript::IFunctionArguments, SendEvent, SendAndRelayEvent, ISendEventFilter, BSScript::IObjectHandlePolicy, GetObjectHandlePolicy, GetHandleForObject, HandleIsType, IsHandleObjectAvailable, EmptyHandle, BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, ProcessEvent, fastTravelEndHours: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESFastTravelEndEvent: EXE_RTTI
// ScriptArgumentArray, SlotNN, VMInterfacePrefix, prefixInterfaces, formType, FastTravelEndArguments, hours, vm, ScriptEventName, ReportMissingEventName: GUESS(low)
// MemoryContextScope: from bscore/MemoryContextScope.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// a_args, a_arguments, a_event, a_filter, a_handle, a_hours, a_name, a_object, a_type, a_vm, handle, handlePolicy, kScriptMemoryContext, memoryContext, object, unk000, unk1A0: GUESS(low) STANDIN; placeholder names
// g_player: from bsscript/SkyrimVMGlobals.h, labelled there
#pragma once


#include "../bscore/MemoryContextScope.h"
#include "SkyrimVMGlobals.h"
#include <cstdint>

#include "../bscore/BSFixedString.h"

using VMHandle = std::uint64_t;
class ScriptArgumentArray;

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

constexpr std::uint32_t kScriptMemoryContext = 20;

class TESObjectREFR
{
public:
    std::uint8_t unk000[0x1A];   // 00
    std::uint8_t formType;  // 1A
};

struct TESFastTravelEndEvent
{
    float fastTravelEndHours;  // 00
};


enum class BSEventNotifyControl
{
    kContinue,
    kStop
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual BSEventNotifyControl ProcessEvent(const Event*, BSTEventSource<Event>*) = 0;
};

class VMInterfacePrefix
{
public:
    virtual ~VMInterfacePrefix();

    std::uint8_t prefixInterfaces[0x190];  // 008
};

namespace BSScript
{
    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool operator()(ScriptArgumentArray& a_arguments) const = 0;
    };

    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();  // 00
        virtual bool HandleIsType(std::uint32_t, VMHandle) const = 0;  // 01
        virtual bool IsHandleObjectAvailable(VMHandle) const = 0;  // 02
        virtual VMHandle EmptyHandle() const = 0;  // 03
        virtual VMHandle GetHandleForObject(std::uint32_t a_type, const void* a_object) const = 0;  // 04
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01() = 0;  // 01
        virtual void Slot02() = 0;  // 02
        virtual void Slot03() = 0;  // 03
        virtual void Slot04() = 0;  // 04
        virtual void Slot05() = 0;  // 05
        virtual void Slot06() = 0;  // 06
        virtual void Slot07() = 0;  // 07
        virtual void Slot08() = 0;  // 08
        virtual void Slot09() = 0;  // 09
        virtual void Slot0A() = 0;  // 0A
        virtual void Slot0B() = 0;  // 0B
        virtual void Slot0C() = 0;  // 0C
        virtual void Slot0D() = 0;  // 0D
        virtual void Slot0E() = 0;  // 0E
        virtual void Slot0F() = 0;  // 0F
        virtual void Slot10() = 0;  // 10
        virtual void Slot11() = 0;  // 11
        virtual void Slot12() = 0;  // 12
        virtual void Slot13() = 0;  // 13
        virtual void Slot14() = 0;  // 14
        virtual void Slot15() = 0;  // 15
        virtual void Slot16() = 0;  // 16
        virtual void Slot17() = 0;  // 17
        virtual void Slot18() = 0;  // 18
        virtual void Slot19() = 0;  // 19
        virtual void Slot1A() = 0;  // 1A
        virtual void Slot1B() = 0;  // 1B
        virtual void Slot1C() = 0;  // 1C
        virtual void Slot1D() = 0;  // 1D
        virtual void Slot1E() = 0;  // 1E
        virtual void Slot1F() = 0;  // 1F
        virtual void Slot20() = 0;  // 20
        virtual void Slot21() = 0;  // 21
        virtual void Slot22() = 0;  // 22
        virtual void Slot23() = 0;  // 23
        virtual void SendEvent(VMHandle a_handle, const BSFixedString& a_event, IFunctionArguments* a_args) = 0;  // 24
        virtual void Slot25() = 0;  // 25
        virtual void Slot26() = 0;  // 26
        virtual void Slot27() = 0;  // 27
        virtual void Slot28() = 0;  // 28
        virtual void Slot29() = 0;  // 29
        virtual void Slot2A() = 0;  // 2A
        virtual void Slot2B() = 0;  // 2B
        virtual void Slot2C() = 0;  // 2C
        virtual IObjectHandlePolicy* GetObjectHandlePolicy() = 0;  // 2D
    };

    class FastTravelEndArguments :
        public IFunctionArguments
    {
    public:
        FastTravelEndArguments(float a_hours, IVirtualMachine* a_vm) :
            hours(a_hours), vm(a_vm)
        {}

        bool operator()(ScriptArgumentArray& a_arguments) const override;

    private:
        float hours;          // 08
        IVirtualMachine* vm;  // 10
    };
}

class SkyrimVM :
    public VMInterfacePrefix,
    public BSTEventSink<TESFastTravelEndEvent>
{
public:
    struct ISendEventFilter;

    BSEventNotifyControl ProcessEvent(const TESFastTravelEndEvent* a_event, BSTEventSource<TESFastTravelEndEvent>*) override;
    void RelayEvent(VMHandle a_handle, BSFixedString* a_event, BSScript::IFunctionArguments* a_args,
        ISendEventFilter* a_filter);
    void SendAndRelayEvent(VMHandle a_handle, BSFixedString* a_event, BSScript::IFunctionArguments* a_args,
        ISendEventFilter* a_filter);

    std::uint8_t unk1A0[0x70];  // 1A0
    BSScript::IVirtualMachine* impl;  // 210
};
