// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names; the executable's run-time type information; labelled declarations through bscore/BSFixedString.h and bscore/MemoryContextScope.h; similar sibling bodies, named in the Sibling source lines).
// Code origin: adapted; SendAndRelayEvent in the .cpp follows the community function named below, the rest is written from the pinned image listing with the labelled declarations below
// Adapted bodies: SkyrimVM::SendAndRelayEvent in the .cpp, from CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp:28 (MIT). The origin check reports BSHandleRefObject::AddRef and BSHandleRefObject::Release as similar to the sibling; ours are short forms written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fad200.cpp:217 resembles BSHandleRefObject::AddRef
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_0_f4.cpp:574 resembles BSHandleRefObject::Release
// SkyrimVM: EXE_RTTI
// SkyrimVM::impl, SkyrimVM::RelayEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// VMHandle, BSScript::IVirtualMachine, BSScript::IFunctionArguments, SendEvent, SendAndRelayEvent, ISendEventFilter, BSScript::IObjectHandlePolicy, GetObjectHandlePolicy, GetHandleForObject, HandleIsType, IsHandleObjectAvailable, EmptyHandle, BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, ProcessEvent, BSHandleRefObject, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESTrapHitEvent, BSScript::SingleObjectRefrHandleArgument, BSScript::TrapHitArguments: EXE_RTTI
// get, TESTrapHitEvent::Phase::kStart, TESTrapHitEvent::Phase::kStop, TESTrapHitEvent::Phase::kHit, ScriptArgumentArray, SlotNN, VMInterfacePrefix, prefixInterfaces, formType, ReferencePtr, Acquire, AddRef, Release, handleRef, reference, trap, target, phase, Phase, IsInvalidTrapTarget, event, vm, refCount, kActorFormType, ScriptEventName, ReportMissingEventName: GUESS(low)
// MemoryContextScope: from bscore/MemoryContextScope.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// a_args, a_arguments, a_event, a_filter, a_handle, a_includeDisabled, a_name, a_object, a_ptr, a_reference, a_rhs, a_type, a_vm, handle, kScriptMemoryContext, memoryContext, object, policy, unk0C, ptr, unk08, unk10, unk18, unk01B, unk158: GUESS(low) STANDIN; placeholder names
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
    virtual ~TESObjectREFR();  // 00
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
    virtual void Slot24() = 0;  // 24
    virtual void Slot25() = 0;  // 25
    virtual void Slot26() = 0;  // 26
    virtual void Slot27() = 0;  // 27
    virtual void Slot28() = 0;  // 28
    virtual void Slot29() = 0;  // 29
    virtual void Slot2A() = 0;  // 2A
    virtual void Slot2B() = 0;  // 2B
    virtual void Slot2C() = 0;  // 2C
    virtual void Slot2D() = 0;  // 2D
    virtual void Slot2E() = 0;  // 2E
    virtual void Slot2F() = 0;  // 2F
    virtual void Slot30() = 0;  // 30
    virtual void Slot31() = 0;  // 31
    virtual void Slot32() = 0;  // 32
    virtual void Slot33() = 0;  // 33
    virtual void Slot34() = 0;  // 34
    virtual void Slot35() = 0;  // 35
    virtual void Slot36() = 0;  // 36
    virtual void Slot37() = 0;  // 37
    virtual void Slot38() = 0;  // 38
    virtual void Slot39() = 0;  // 39
    virtual void Slot3A() = 0;  // 3A
    virtual void Slot3B() = 0;  // 3B
    virtual void Slot3C() = 0;  // 3C
    virtual void Slot3D() = 0;  // 3D
    virtual void Slot3E() = 0;  // 3E
    virtual void Slot3F() = 0;  // 3F
    virtual void Slot40() = 0;  // 40
    virtual void Slot41() = 0;  // 41
    virtual void Slot42() = 0;  // 42
    virtual void Slot43() = 0;  // 43
    virtual void Slot44() = 0;  // 44
    virtual void Slot45() = 0;  // 45
    virtual void Slot46() = 0;  // 46
    virtual void Slot47() = 0;  // 47
    virtual void Slot48() = 0;  // 48
    virtual void Slot49() = 0;  // 49
    virtual void Slot4A() = 0;  // 4A
    virtual void Slot4B() = 0;  // 4B
    virtual void Slot4C() = 0;  // 4C
    virtual void Slot4D() = 0;  // 4D
    virtual void Slot4E() = 0;  // 4E
    virtual void Slot4F() = 0;  // 4F
    virtual void Slot50() = 0;  // 50
    virtual void Slot51() = 0;  // 51
    virtual void Slot52() = 0;  // 52
    virtual void Slot53() = 0;  // 53
    virtual void Slot54() = 0;  // 54
    virtual void Slot55() = 0;  // 55
    virtual void Slot56() = 0;  // 56
    virtual void Slot57() = 0;  // 57
    virtual void Slot58() = 0;  // 58
    virtual void Slot59() = 0;  // 59
    virtual void Slot5A() = 0;  // 5A
    virtual void Slot5B() = 0;  // 5B
    virtual void Slot5C() = 0;  // 5C
    virtual void Slot5D() = 0;  // 5D
    virtual void Slot5E() = 0;  // 5E
    virtual void Slot5F() = 0;  // 5F
    virtual void Slot60() = 0;  // 60
    virtual void Slot61() = 0;  // 61
    virtual void Slot62() = 0;  // 62
    virtual void Slot63() = 0;  // 63
    virtual void Slot64() = 0;  // 64
    virtual void Slot65() = 0;  // 65
    virtual void Slot66() = 0;  // 66
    virtual void Slot67() = 0;  // 67
    virtual void Slot68() = 0;  // 68
    virtual void Slot69() = 0;  // 69
    virtual void Slot6A() = 0;  // 6A
    virtual void Slot6B() = 0;  // 6B
    virtual void Slot6C() = 0;  // 6C
    virtual void Slot6D() = 0;  // 6D
    virtual void Slot6E() = 0;  // 6E
    virtual void Slot6F() = 0;  // 6F
    virtual void Slot70() = 0;  // 70
    virtual void Slot71() = 0;  // 71
    virtual void Slot72() = 0;  // 72
    virtual void Slot73() = 0;  // 73
    virtual void Slot74() = 0;  // 74
    virtual void Slot75() = 0;  // 75
    virtual void Slot76() = 0;  // 76
    virtual void Slot77() = 0;  // 77
    virtual void Slot78() = 0;  // 78
    virtual void Slot79() = 0;  // 79
    virtual void Slot7A() = 0;  // 7A
    virtual void Slot7B() = 0;  // 7B
    virtual void Slot7C() = 0;  // 7C
    virtual void Slot7D() = 0;  // 7D
    virtual void Slot7E() = 0;  // 7E
    virtual void Slot7F() = 0;  // 7F
    virtual void Slot80() = 0;  // 80
    virtual void Slot81() = 0;  // 81
    virtual void Slot82() = 0;  // 82
    virtual void Slot83() = 0;  // 83
    virtual void Slot84() = 0;  // 84
    virtual void Slot85() = 0;  // 85
    virtual void Slot86() = 0;  // 86
    virtual void Slot87() = 0;  // 87
    virtual void Slot88() = 0;  // 88
    virtual void Slot89() = 0;  // 89
    virtual void Slot8A() = 0;  // 8A
    virtual void Slot8B() = 0;  // 8B
    virtual void Slot8C() = 0;  // 8C
    virtual void Slot8D() = 0;  // 8D
    virtual void Slot8E() = 0;  // 8E
    virtual void Slot8F() = 0;  // 8F
    virtual void Slot90() = 0;  // 90
    virtual void Slot91() = 0;  // 91
    virtual void Slot92() = 0;  // 92
    virtual void Slot93() = 0;  // 93
    virtual void Slot94() = 0;  // 94
    virtual void Slot95() = 0;  // 95
    virtual void Slot96() = 0;  // 96
    virtual void Slot97() = 0;  // 97
    virtual void Slot98() = 0;  // 98
    virtual bool IsInvalidTrapTarget(bool a_includeDisabled) const = 0;  // 99

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t formType;  // 1A
    std::uint8_t unk01B[5]; // 1B
    BSHandleRefObject handleRef;  // 20

    void AddRef() { handleRef.AddRef(); }
    void Release() { handleRef.Release(); }
};

struct TESTrapHitEvent
{
    enum class Phase : std::uint32_t
    {
        kStart,
        kStop,
        kHit
    };

    TESObjectREFR* trap;                  // 00
    ReferencePtr<TESObjectREFR> target;   // 08
    Phase phase;                         // 10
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

    std::uint8_t prefixInterfaces[0x148];  // 008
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

    class TrapHitArguments :
        public IFunctionArguments
    {
    public:
        TrapHitArguments(const TESTrapHitEvent* a_event, IVirtualMachine* a_vm) :
            event(a_event), vm(a_vm)
        {}

        bool operator()(ScriptArgumentArray& a_arguments) const override;

    private:
        const TESTrapHitEvent* event;  // 08
        IVirtualMachine* vm;  // 10
    };
}

class SkyrimVM :
    public VMInterfacePrefix,
    public BSTEventSink<TESTrapHitEvent>
{
public:
    struct ISendEventFilter;

    BSEventNotifyControl ProcessEvent(const TESTrapHitEvent* a_event, BSTEventSource<TESTrapHitEvent>*) override;
    void RelayEvent(VMHandle a_handle, BSFixedString* a_event, BSScript::IFunctionArguments* a_args,
        ISendEventFilter* a_filter);
    void SendAndRelayEvent(VMHandle a_handle, BSFixedString* a_event, BSScript::IFunctionArguments* a_args,
        ISendEventFilter* a_filter);

    std::uint8_t unk158[0xB8];  // 158
    BSScript::IVirtualMachine* impl;  // 210
};
