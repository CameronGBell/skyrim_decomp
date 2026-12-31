// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names; the executable's run-time type information; labelled declarations through bscore/BSFixedString.h and bscore/MemoryContextScope.h; similar sibling bodies, named in the Sibling source lines).
// Code origin: adapted; SendAndRelayEvent in the .cpp follows the community function named below, the rest is written from the pinned image listing with the labelled declarations below
// Adapted bodies: SkyrimVM::SendAndRelayEvent in the .cpp, from CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp:28 (MIT). The origin check reports BSHandleRefObject::AddRef and BSHandleRefObject::Release as similar to the sibling; ours are short forms written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fad200.cpp:217 resembles BSHandleRefObject::AddRef
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_0_f4.cpp:574 resembles BSHandleRefObject::Release
// SkyrimVM: EXE_RTTI
// SkyrimVM::impl, SkyrimVM::RelayEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// VMHandle, BSScript::IVirtualMachine, BSScript::IFunctionArguments, SendEvent, SendAndRelayEvent, ISendEventFilter, BSScript::IObjectHandlePolicy, GetObjectHandlePolicy, GetHandleForObject, HandleIsType, IsHandleObjectAvailable, EmptyHandle, BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, ProcessEvent, BSHandleRefObject, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESTriggerLeaveEvent, BSScript::SingleObjectRefrHandleArgument: EXE_RTTI
// ScriptArgumentArray, SlotNN, VMInterfacePrefix, prefixInterfaces, formType, ReferencePtr, Acquire, AddRef, Release, handleRef, reference, target, activator, vm, refCount, ScriptEventName, ReportMissingEventName: GUESS(low)
// MemoryContextScope: from bscore/MemoryContextScope.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// a_args, a_arguments, a_event, a_filter, a_handle, a_name, a_object, a_ptr, a_reference, a_rhs, a_type, a_vm, handle, handlePolicy, kScriptMemoryContext, memoryContext, object, unk0C, ptr, unk000, unk01B, unk170: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../bscore/MemoryContextScope.h"
#include "../bscore/BSFixedString.h"
#include <intrin.h>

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

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Retain the reference atomically across threads.
    void AddRef() { _InterlockedIncrement(&refCount); }

    void Release()
    {
        // Only the thread that drops the last reference deletes the object.
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed only through interlocked operations.
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class ReferencePtr
{
public:
    explicit ReferencePtr(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->AddRef();
        }
    }

    ReferencePtr(const ReferencePtr& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Acquire(a_rhs.ptr);
    }
    ~ReferencePtr()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

private:
    static T* Acquire(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        return a_ptr;
    }

    T* ptr;  // 00
};

class TESObjectREFR
{
public:
    std::uint8_t unk000[0x1A];   // 00
    std::uint8_t formType;  // 1A
    std::uint8_t unk01B[5]; // 1B
    BSHandleRefObject handleRef;  // 20

    void AddRef() { handleRef.AddRef(); }
    void Release() { handleRef.Release(); }
};

struct TESTriggerLeaveEvent
{
    TESObjectREFR* target;                 // 00
    ReferencePtr<TESObjectREFR> activator;  // 08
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

    std::uint8_t prefixInterfaces[0x160];  // 008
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

    class SingleObjectRefrHandleArgument :
        public IFunctionArguments
    {
    public:
        SingleObjectRefrHandleArgument(const ReferencePtr<TESObjectREFR>& a_reference, IVirtualMachine* a_vm) :
            reference(a_reference), vm(a_vm)
        {}

        bool operator()(ScriptArgumentArray& a_arguments) const override;

    private:
        ReferencePtr<TESObjectREFR> reference;  // 08
        IVirtualMachine* vm;                   // 10
    };
}

class SkyrimVM :
    public VMInterfacePrefix,
    public BSTEventSink<TESTriggerLeaveEvent>
{
public:
    struct ISendEventFilter;

    BSEventNotifyControl ProcessEvent(const TESTriggerLeaveEvent* a_event, BSTEventSource<TESTriggerLeaveEvent>*) override;
    void RelayEvent(VMHandle a_handle, BSFixedString* a_event, BSScript::IFunctionArguments* a_args,
        ISendEventFilter* a_filter);
    void SendAndRelayEvent(VMHandle a_handle, BSFixedString* a_event, BSScript::IFunctionArguments* a_args,
        ISendEventFilter* a_filter);

    std::uint8_t unk170[0xA0];  // 170
    BSScript::IVirtualMachine* impl;  // 210
};
