// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations; Fallout 4 sibling source only as a resemblance found by the origin check).
// Code origin: original declaration view; name sources are labelled below.
// Adapted bodies: BSFixedString::~BSFixedString is similar to CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_d_f4.cpp:14 resembles BSFixedString::~BSFixedString (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM::impl, SkyrimVM::fragmentSystem, SkyrimVM::objectBindPolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, TESSceneActionEvent, BSTEventSink, BSTEventSource, ProcessEvent, TESForm, TESForm::formType, BSFixedString, SkyrimScript, FragmentSystem, ObjectBindPolicy, IStackCallbackFunctor, IFunctionArguments, IVirtualMachine, VMHandle, MemoryManager, Allocate, IObjectHandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject, GetObjectHandlePolicy1, DispatchMethodCall2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EventCallbackAdapter, SingleRefAliasFunctionArguments: EXE_RTTI
// Event fields, helper names, remaining declaration names, padding and unlabelled virtual slots: GUESS(low)
// GetHandleForForm: GUESS(low)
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
    void Release() noexcept;

private:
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
        bool FindSceneAction(std::uint32_t a_formID, std::uint32_t a_action, BSFixedString& a_class, BSFixedString& a_method);
    };
}

struct TESSceneActionEvent
{
    IntrusivePtr<IStackCallbackFunctor> finishedCallback;  // 00
    std::uint32_t formID;       // 08
    std::uint32_t action;       // 0C
    std::uint32_t questID;      // 10
    std::uint32_t aliasID;      // 14
};

class SingleRefAliasFunctionArguments : public BSScript::IFunctionArguments
{
public:
    SingleRefAliasFunctionArguments(std::uint32_t a_quest, std::uint32_t a_alias, IVirtualMachine* a_vm)
        : questID(a_quest), aliasID(a_alias), vm(a_vm) {}
    bool operator()(BSScript::VariableArray& a_arguments) const override;

private:
    std::uint32_t questID;  // 08
    std::uint32_t aliasID;  // 0C
    IVirtualMachine* vm;   // 10
};

// Earlier VM interfaces and event sinks, outside this unit's view.
class EarlierVMSinks
{
public:
    virtual ~EarlierVMSinks();

private:
    std::uint8_t unk008[0x108];
};

class SkyrimVM : public EarlierVMSinks, public BSTEventSink<TESSceneActionEvent>
{
public:
    std::uint32_t ProcessEvent(const TESSceneActionEvent* a_event, BSTEventSource<TESSceneActionEvent>* a_source) override;

    VMHandle GetHandleForForm(const TESForm* a_form)
    {
        auto* policy = impl->GetObjectHandlePolicy1();
        const std::uint32_t formType = a_form->formType;
        return policy->GetHandleForObject(formType, a_form);
    }

    std::uint8_t unk118[0xf8];
    IVirtualMachine* impl;                     // 210
    std::uint8_t unk218[0x190];
    SkyrimScript::ObjectBindPolicy objectBindPolicy;  // 3A8
    std::uint8_t unk3A9[0xdf];
    SkyrimScript::FragmentSystem fragmentSystem;      // 488
};
