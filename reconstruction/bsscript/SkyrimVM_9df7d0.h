// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations; the executable's run-time type information; a sibling class name through bscore/BSFixedStringCS_14dd760.h; labelled declarations through bscore/BSFixedString.h and bscore/MemoryContextScope.h; similar sibling bodies, named in the Sibling source lines).
// Code origin: original declaration view; name sources are labelled below.
// Adapted bodies: none known. The origin check reports ObjectPtr::Retain as similar to the sibling; ours are short forms written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_8_o2.cpp:415 resembles ObjectPtr::Retain
// SkyrimVM::impl, SkyrimVM::fragmentSystem, SkyrimVM::objectBindPolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, TESTopicInfoEvent, BSTEventSink, BSTEventSource, ProcessEvent, TESForm, formType, SkyrimScript, FragmentSystem, ObjectBindPolicy, IStackCallbackFunctor, IFunctionArguments, IVirtualMachine, VMHandle, MemoryManager, Allocate, IObjectHandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject, GetObjectHandlePolicy1, DispatchUnboundMethodCall, TESObjectREFR, BSHandleRefObject, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EventCallbackAdapter, SingleObjectRefrHandleArgument: EXE_RTTI
// finishedCallback, speaker, kind: GUESS(low); event fields, helper names, remaining declaration names, padding and unlabelled virtual slots
// BSHandleRefObject::ReleaseHandle: GUESS(low)
// BSFixedString: from bscore/BSFixedString.h, labelled there
// MemoryContextScope: from bscore/MemoryContextScope.h, labelled there
// BSFixedStringCS: from bscore/BSFixedStringCS_14dd760.h, labelled there
// a_alignment, a_alignmentRequired, a_args, a_arguments, a_callback, a_class, a_entry, a_event, a_form, a_formID, a_handle, a_method, a_object, a_other, a_pointer, a_policy, a_ref, a_result, a_size, a_source, a_state, a_storage, a_type, a_vm, className, dispatched, form, found, handle, incoming, kReferenceCountMask, kScriptHeapReady, kScriptMemoryContext, methodName, old, policy, unk08, unk10, unk18, unk01B, referenceCount, ObjectPtr, pointer, TopicClassName, entry, IntrusivePtr, callback, pendingResult, formID, reference, vm, EarlierVMSinks, unk008, unk148, unk218, unk3A9, Acquire, CallbackPtr, FindTopicClass, FindTopicEnd, FindTopicStart, Initialize, LookupFormByID, OnComplete, Release, Retain, VariableArray, g_scriptHeap, g_scriptHeapState: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../bscore/MemoryContextScope.h"
#include "../bscore/BSFixedString.h"
#include "../bscore/BSFixedStringCS_14dd760.h"

using VMHandle = std::uint64_t;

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
    virtual ~TESForm();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t formType;  // 1A
    std::uint8_t unk01B[5];
};

TESForm* LookupFormByID(std::uint32_t a_formID);

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis() = 0;

    void ReleaseHandle()
    {
        constexpr long kReferenceCountMask = 0x3ff;
        // The atomic release updates the shared count.
        if ((_InterlockedDecrement(&referenceCount) & kReferenceCountMask) == 0) {
            DeleteThis();
        }
    }

    long referenceCount;  // 08
};

template <class T>
class ObjectPtr
{
public:
    ObjectPtr(const ObjectPtr& a_other) : pointer(a_other.pointer)
    {
        pointer = Retain(a_other.pointer);
    }

private:
    // Retain: GUESS(low)
    static T* Retain(T* a_object)
    {
        if (a_object) {
            // Acquire the shared reference atomically.
            _InterlockedIncrement(&a_object->referenceCount);
        }
        return a_object;
    }

public:

    ~ObjectPtr()
    {
        if (pointer) {
            pointer->ReleaseHandle();
        }
    }

    T* pointer;  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class TopicClassName
{
public:
    TopicClassName() : entry(nullptr) {}
    ~TopicClassName() { Release(entry); }

private:
    static void Release(const char* a_entry);
    const char* entry;  // 00
};

class IStackCallbackFunctor
{
public:
    IStackCallbackFunctor() : referenceCount(0) {}
    virtual ~IStackCallbackFunctor();
    virtual void OnComplete() = 0;

    long referenceCount;  // 08
};

template <class T>
class IntrusivePtr
{
public:
    IntrusivePtr() : pointer(nullptr) {}
    explicit IntrusivePtr(T* a_pointer) : pointer(a_pointer) { Acquire(pointer); }
    IntrusivePtr(const IntrusivePtr& a_other) : pointer(a_other.pointer) { Acquire(a_other.pointer); }
    ~IntrusivePtr() { Release(pointer); }

    IntrusivePtr& operator=(const IntrusivePtr& a_other)
    {
        T* incoming = a_other.pointer;
        T* old = pointer;
        if (incoming != old) {
            Acquire(incoming);
            pointer = incoming;
            Release(old);
        }
        return *this;
    }

    T* operator->() const { return pointer; }
    explicit operator bool() const { return pointer != nullptr; }

private:
    static void Acquire(T* a_pointer)
    {
        if (a_pointer) {
            // Acquire the shared reference atomically.
            _InterlockedIncrement(&a_pointer->referenceCount);
        }
    }

    static void Release(T* a_pointer)
    {
        // The final atomic release owns destruction.
        if (a_pointer && _InterlockedExchangeAdd(&a_pointer->referenceCount, -1) == 1) {
            delete a_pointer;
        }
    }

    T* pointer;  // 00
};

using CallbackPtr = IntrusivePtr<IStackCallbackFunctor>;

constexpr std::uint32_t kScriptMemoryContext = 20;

class MemoryManager
{
public:
    void Initialize(std::uint32_t& a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager g_scriptHeap;
extern std::uint32_t g_scriptHeapState;
constexpr std::uint32_t kScriptHeapReady = 2;

namespace SkyrimScript
{
    class ObjectBindPolicy {};

    class EventCallbackAdapter : public IStackCallbackFunctor
    {
    public:
        EventCallbackAdapter(ObjectBindPolicy& a_policy, const IntrusivePtr<IStackCallbackFunctor>& a_callback)
            : policy(&a_policy), callback(a_callback), pendingResult(nullptr) {}

        static void* operator new(std::size_t a_size) throw()
        {
            if (g_scriptHeapState != kScriptHeapReady) {
                g_scriptHeap.Initialize(g_scriptHeapState);
            }
            return g_scriptHeap.Allocate(a_size, 0, false);
        }

        static void operator delete(void* a_storage);

        ~EventCallbackAdapter() override;
        void OnComplete() override;

    private:
        ObjectBindPolicy* policy;                      // 10
        IntrusivePtr<IStackCallbackFunctor> callback;  // 18
        void* pendingResult;                           // 20
    };
}


namespace SkyrimScript
{
    class FragmentSystem
    {
    public:
        bool FindTopicStart(std::uint32_t a_formID, BSFixedString& a_class);
        bool FindTopicEnd(std::uint32_t a_formID, BSFixedString& a_class);
        bool FindTopicClass(std::uint32_t a_formID, TopicClassName& a_class);
    };
}

struct TESTopicInfoEvent
{
    IntrusivePtr<IStackCallbackFunctor> finishedCallback;  // 00
    ObjectPtr<TESObjectREFR> speaker;  // 08
    std::uint32_t formID;              // 10
    std::uint32_t kind;                // 14
};

class IObjectHandlePolicy
{
public:
    virtual ~IObjectHandlePolicy();
    virtual bool HandleIsType(std::uint32_t a_type, VMHandle a_handle) const = 0;
    virtual bool IsHandleObjectAvailable(VMHandle a_handle) const = 0;
    virtual VMHandle EmptyHandle() const = 0;
    virtual VMHandle GetHandleForObject(std::uint32_t a_type, const void* a_form) const = 0;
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
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual bool DispatchUnboundMethodCall(VMHandle a_handle, const TopicClassName& a_class, const BSFixedString& a_method, BSScript::IFunctionArguments* a_args, CallbackPtr& a_result) = 0;
    virtual void Slot2a() = 0;
    virtual void Slot2b() = 0;
    virtual void Slot2c() = 0;
    virtual IObjectHandlePolicy* GetObjectHandlePolicy1() = 0;
};

class SingleObjectRefrHandleArgument : public BSScript::IFunctionArguments
{
public:
    SingleObjectRefrHandleArgument(const ObjectPtr<TESObjectREFR>& a_ref, IVirtualMachine* a_vm)
        : reference(a_ref), vm(a_vm) {}
    bool operator()(BSScript::VariableArray& a_arguments) const override;

private:
    ObjectPtr<TESObjectREFR> reference;  // 08
    IVirtualMachine* vm;                 // 10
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
    std::uint8_t unk008[0x138];
};

class SkyrimVM : public EarlierVMSinks, public BSTEventSink<TESTopicInfoEvent>
{
public:
    std::uint32_t ProcessEvent(const TESTopicInfoEvent* a_event, BSTEventSource<TESTopicInfoEvent>* a_source) override;

    std::uint8_t unk148[0xc8];
    IVirtualMachine* impl;                     // 210
    std::uint8_t unk218[0x190];
    SkyrimScript::ObjectBindPolicy objectBindPolicy;  // 3A8
    std::uint8_t unk3A9[0xdf];
    SkyrimScript::FragmentSystem fragmentSystem;      // 488
};
