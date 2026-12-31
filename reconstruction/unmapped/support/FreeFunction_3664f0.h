// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; included headers).
// Code origin: original reconstruction from the pinned image listing; uses BSTSmartPointer, BSFixedStringCS and ConsoleLog from included headers.
// ParamBuf_3664f0, SetVarFunctor_3664f0, FunctorRef_3664f0, AnimGraphManager_3664f0, FormBase_3664f0, HandleRefBase_3664f0, EventSinkBase_3664f0, AnimHolderBase_3664f0, ObjectRef_3664f0, ScriptParam_3664f0, ScriptData_3664f0, ScriptObj_3664f0, ScriptLocals_3664f0: GUESS(low)
// ParseParameters_3664f0, SetAnimVariable_3664f0, g_consoleLog_3664f0, kMappedFormat_3664f0, kNotFoundFormat_3664f0, size, data, name, value, arg1, arg2, found, functor, HasMappedChannel, ApplySetVar, GetAnimGraphManager, refCount, unk08, unk0C, Slot01: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedStringCS_14dd760.h"
#include "../../bscore/BSTSmartPointer.h"
#include "../../skyrim/interface/ConsoleLog_90f1b0.h"

struct ScriptParam_3664f0;
class ScriptData_3664f0;
class ScriptObj_3664f0;
class ScriptLocals_3664f0;

struct ParamBuf_3664f0
{
    std::uint16_t size;        // 00
    std::uint8_t  data[0x3E];  // 02
};
static_assert(sizeof(ParamBuf_3664f0) == 0x40, "ParamBuf_3664f0 size");

struct SetVarFunctor_3664f0
{
    SetVarFunctor_3664f0(const char* a_name, const char* a_value, ParamBuf_3664f0* a_arg1, ParamBuf_3664f0* a_arg2) :
        name(a_name),
        value(a_value),
        arg1(a_arg1),
        arg2(a_arg2),
        found(true)
    {
    }

    BSFixedStringCS  name;   // 00
    const char*      value;  // 08
    ParamBuf_3664f0* arg1;   // 10
    ParamBuf_3664f0* arg2;   // 18
    bool             found;  // 20
};
static_assert(offsetof(SetVarFunctor_3664f0, found) == 0x20, "SetVarFunctor_3664f0::found offset");

struct FunctorRef_3664f0
{
    explicit FunctorRef_3664f0(SetVarFunctor_3664f0* a_functor) :
        functor(a_functor)
    {
    }

    SetVarFunctor_3664f0* functor;  // 00
};

class AnimGraphManager_3664f0 : public BSIntrusiveRefCounted
{
public:
    virtual ~AnimGraphManager_3664f0();  // 00

    bool HasMappedChannel(const BSFixedStringCS& a_name);        // external: 0xbc0bf0
    void ApplySetVar(const FunctorRef_3664f0& a_functorRef);     // external: 0x36cbf0
};

class FormBase_3664f0
{
public:
    virtual ~FormBase_3664f0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_3664f0) == 0x20, "FormBase_3664f0 size");

class HandleRefBase_3664f0
{
public:
    virtual ~HandleRefBase_3664f0();  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(HandleRefBase_3664f0) == 0x10, "HandleRefBase_3664f0 size");

class EventSinkBase_3664f0
{
public:
    virtual ~EventSinkBase_3664f0();  // 00
    virtual void Slot01();            // 01
};

class AnimHolderBase_3664f0
{
public:
    virtual ~AnimHolderBase_3664f0();                                                            // 00
    virtual void Slot01();                                                                       // 01
    virtual bool GetAnimGraphManager(BSTSmartPointer<AnimGraphManager_3664f0>& a_out) const;     // 02
};

class ObjectRef_3664f0 : public FormBase_3664f0, public HandleRefBase_3664f0, public EventSinkBase_3664f0, public AnimHolderBase_3664f0
{
public:
};

extern ConsoleLog* g_consoleLog_3664f0;     // external: 0x31dfb70
extern const char  kMappedFormat_3664f0[];  // external: 0x183ecf0
extern const char  kNotFoundFormat_3664f0[];  // external: 0x183ed30

bool ParseParameters_3664f0(const ScriptParam_3664f0* a_paramInfo, ScriptData_3664f0* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                            ObjectRef_3664f0* a_thisObj, ObjectRef_3664f0* a_containingObj, ScriptObj_3664f0* a_scriptObj,
                            ScriptLocals_3664f0* a_locals, ...);  // external: 0x344ca0

bool SetAnimVariable_3664f0(const ScriptParam_3664f0* a_paramInfo, ScriptData_3664f0* a_scriptData, ObjectRef_3664f0* a_thisObj,
                            ObjectRef_3664f0* a_containingObj, ScriptObj_3664f0* a_scriptObj, ScriptLocals_3664f0* a_locals,
                            double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3664f0
