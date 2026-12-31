// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations; Fallout 4 sibling source only as a resemblance found by the origin check).
// Code origin: original declaration view; name sources are labelled below.
// Adapted bodies: BSFixedString::~BSFixedString is similar to CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_d_f4.cpp:14 resembles BSFixedString::~BSFixedString (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM::impl, SkyrimVM::fragmentSystem, SkyrimVM::objectBindPolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, TESQuestStageEvent, BSTEventSink, BSTEventSource, ProcessEvent, TESForm, formType, BSFixedString, SkyrimScript, FragmentSystem, ObjectBindPolicy, IStackCallbackFunctor, IFunctionArguments, IVirtualMachine, VMHandle, MemoryManager, Allocate, IObjectHandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject, GetObjectHandlePolicy1, DispatchMethodCall2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EventCallbackAdapter, ZeroFunctionArguments: EXE_RTTI
// Event fields, helper names, remaining declaration names, padding and unlabelled virtual slots: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "ScriptMemoryScope_9de4c0.h"
#include "IntrusivePtr_9de4c0.h"

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_other);
    ~BSFixedString() { Release(); }

private:
    void Release() noexcept;

    const char* entry;  // 00
};

extern MemoryManager g_scriptHeap;

namespace SkyrimScript
{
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

        static void operator delete(void* a_storage) noexcept;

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
        bool FindQuestStage(std::uint32_t a_formID, std::uint32_t a_stage, std::uint32_t a_fragment, BSFixedString& a_class, BSFixedString& a_method);
    };
}

struct TESQuestStageEvent
{
    IntrusivePtr<IStackCallbackFunctor> finishedCallback;  // 00
    std::uint32_t formID;       // 08
    std::uint16_t stage;        // 0C
    std::uint8_t fragment;      // 0E
};

namespace BSScript
{
    class ZeroFunctionArguments : public IFunctionArguments
    {
    public:
        ~ZeroFunctionArguments() override;
        bool operator()(VariableArray& a_arguments) const override;
    };
}

// Earlier VM interfaces and event sinks, outside this unit's view.
class EarlierVMSinks
{
public:
    virtual ~EarlierVMSinks();

private:
    std::uint8_t unk008[0xe8];
};

class SkyrimVM : public EarlierVMSinks, public BSTEventSink<TESQuestStageEvent>
{
public:
    std::uint32_t ProcessEvent(const TESQuestStageEvent* a_event, BSTEventSource<TESQuestStageEvent>* a_source) override;

    std::uint8_t unk0F8[0x118];
    IVirtualMachine* impl;                     // 210
    std::uint8_t unk218[0x190];
    SkyrimScript::ObjectBindPolicy objectBindPolicy;  // 3A8
    std::uint8_t unk3A9[0xdf];
    SkyrimScript::FragmentSystem fragmentSystem;      // 488
};
