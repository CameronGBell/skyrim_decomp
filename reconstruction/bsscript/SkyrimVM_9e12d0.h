// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names).
// Code origin: original reconstruction with the labelled declarations below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::impl: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, VMHandle, BSScript::IVirtualMachine, BSScript::IFunctionArguments, SendEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, BSScript::AnimationEventArguments: EXE_RTTI
// ScriptArgumentArray, ScriptMemoryContext, g_memoryContext_tls_0x768, SlotNN, GetAnimationEventName, SendAnimationEventUnregistered, LookupFormByID, sender, tag, vm, entry, previous, EntryRef, data, ScriptEventName, ReportMissingEventName: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstdint>
#include "../skyrim_shared/forms/TESForm.h"

using VMHandle = std::uint64_t;
class ScriptArgumentArray;

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);
    BSFixedString(const BSFixedString& a_other) : entry(a_other.entry) {}
    ~BSFixedString();

private:
    // A member with its own copy and clean-up: the target's unwind data has a step for it inside this class.
    struct EntryRef
    {
        EntryRef() = default;
        EntryRef(const EntryRef& a_other);
        ~EntryRef();
        const char* data;  // 00
    };

    EntryRef entry;  // 00
};

void ReportMissingEventName();

// A script event name. The constructor reports a missing text, for callers that pass a pointer; the callers here pass arrays.
// The report is a guess taken over from the merged script event units (SkyrimVM_9db370.h). That there was a call after the
// string was made is seen in the target: its unwind map keeps the step that destroys the string there.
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

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class ScriptMemoryContext
{
public:
    ScriptMemoryContext() : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = 0x14;
    }

    ~ScriptMemoryContext() { g_memoryContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;
};

class TESObjectREFR;

TESForm* LookupFormByID(std::uint32_t a_formID);

namespace BSScript
{
    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool operator()(ScriptArgumentArray& a_arguments) const = 0;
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
    };

    class AnimationEventArguments :
        public IFunctionArguments
    {
    public:
        AnimationEventArguments(const TESObjectREFR* a_sender, const BSFixedString& a_tag, IVirtualMachine* a_vm) :
            sender(a_sender), tag(a_tag), vm(a_vm)
        {}

        bool operator()(ScriptArgumentArray& a_arguments) const override;

    private:
        const TESObjectREFR* sender;  // 08
        BSFixedString tag;      // 10
        IVirtualMachine* vm;    // 18
    };
}

class SkyrimVM
{
public:
    void SendAnimationEventUnregistered(VMHandle a_handle, std::uint32_t a_formID, const BSFixedString& a_tag);

    std::uint8_t unk000[0x210];  // 000
    BSScript::IVirtualMachine* impl;  // 210
};

// g_text_1992270: GUESS(low) STANDIN
extern const char g_text_1992270[];
