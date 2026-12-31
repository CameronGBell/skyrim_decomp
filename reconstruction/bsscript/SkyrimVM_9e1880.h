// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// SkyrimVM, impl, handlePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// IVirtualMachine, SendEvent, IFunctionArguments, IFunctionArguments::operator(), ISendEventFilter, RelayEvent, VMHandle, TESForm, TESForm::formType, GetHandleForObject, HandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::SendLycanthropyStateChanged, MemoryContext, g_memoryContext_tls_0x768, kScriptMemoryContext, SingleSimpleArgument, ScriptArgumentArray, ScriptEventName, ReportMissingEventName, vm, value: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140021ea0.cpp:62 resembles MemoryContext::MemoryContext (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140021ea0.cpp:63 resembles MemoryContext::~MemoryContext (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include "../bscore/BSFixedString.h"

using VMHandle = std::uint64_t;
class ISendEventFilter;
class ScriptArgumentArray;

struct TESForm
{
    std::uint8_t unk00[0x1a];
    std::uint8_t formType; // 1A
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

class IFunctionArguments
{
public:
    virtual ~IFunctionArguments();
    virtual bool operator()(ScriptArgumentArray& arguments) const = 0;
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
    virtual void SendEvent(VMHandle handle, const BSFixedString& event, IFunctionArguments* arguments) = 0;
};

class SingleSimpleArgument : public IFunctionArguments
{
public:
    SingleSimpleArgument(bool value, IVirtualMachine* vm) : value(value), vm(vm) {}
    bool operator()(ScriptArgumentArray& arguments) const override;

private:
    bool value; // 08
    IVirtualMachine* vm; // 10
};

class HandlePolicy
{
public:
    virtual ~HandlePolicy();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual VMHandle GetHandleForObject(std::uint32_t type, const void* object) const;
};

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class SkyrimVM
{
public:
    void SendLycanthropyStateChanged(const TESForm* subject, bool active);
    void RelayEvent(VMHandle handle, const BSFixedString& event,
        IFunctionArguments* arguments, ISendEventFilter* filter);

    std::uint8_t unk000[0x210];
    IVirtualMachine* impl; // 210
    std::uint8_t unk218[0x120];
    HandlePolicy handlePolicy; // 338
};

// g_text_19922e0: GUESS(low) STANDIN
extern const char g_text_19922e0[];
