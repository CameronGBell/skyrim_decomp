// Source exposure: mixed (the pinned image listing and its run-time type information; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor, BGSPerk, TESFaction, TESForm, TESObjectREFR, TESShout: EXE_RTTI; the template arguments of the classes, declared only
// NativeMethod, NativeMethodBase: GUESS(low) STANDIN; the classes are BSScript::NativeFunction1 and BSScript::NF_util::NativeFunctionBase, whose merged declarations have no typed return type and parameters
// ScriptType, ScriptType::value, ScriptParameter, ScriptMachine, GetScriptType, HasCallback, Callback, SetParameterType, kScriptContext: GUESS(low)
// name, type, unk08, unk10, unk18, unk20, returnType, parameters, unk38, unk40, unk48, callback: GUESS(low)
#pragma once

#include "../bscore/AutoMemContext.h"
#include <cstdint>

class ScriptMachine;
class Actor;
class BGSPerk;
class TESFaction;
class TESForm;
class TESObjectREFR;
class TESShout;

// The type of a script value: a small number, or the address of a script class.
struct ScriptType
{
    ScriptType(std::uint64_t a_value) : value(a_value) {}
    ScriptType(const ScriptType& a_other) : value(a_other.value) {}

    ScriptType& operator=(const ScriptType& a_other)
    {
        value = a_other.value;
        return *this;
    }

    std::uint64_t value;  // 00
};

struct ScriptParameter
{
    const char* name;  // 00
    ScriptType  type;  // 08
};

// The script class that stands for a game class.
template <class T>
ScriptType GetScriptType(ScriptMachine* a_machine);

// Allocations of script functions are booked under this context.
constexpr std::uint32_t kScriptContext = 0x14;

class NativeMethodBase
{
public:
    // callee at 0x14aa0f0
    NativeMethodBase(const char* a_name, const char* a_className, bool a_isStatic, std::uint32_t a_parameterCount);
    virtual ~NativeMethodBase();
    virtual bool HasCallback() const = 0;

    std::uint64_t    unk08;       // 08
    std::uint64_t    unk10;       // 10
    std::uint64_t    unk18;       // 18
    std::uint64_t    unk20;       // 20
    ScriptType       returnType;  // 28
    ScriptParameter* parameters;  // 30
    std::uint64_t    unk38;       // 38
    std::uint64_t    unk40;       // 40
    std::uint64_t    unk48;       // 48
};
static_assert(sizeof(NativeMethodBase) == 0x50, "the callback follows the base");

// A script function on a Base object that takes one object and returns nothing.
template <class Base, class Argument>
class NativeMethod : public NativeMethodBase
{
public:
    using Callback = void (*)(ScriptMachine*, std::uint32_t, Base*, Argument*);

    NativeMethod(const char* a_name, const char* a_className, Callback a_callback, ScriptMachine** a_machine);
    bool HasCallback() const override;

    Callback callback;  // 50

private:
    void SetParameterType(ScriptMachine* a_machine)
    {
        ScriptParameter* parameter = parameters;
        parameter->type = GetScriptType<Argument>(a_machine);
    }
};

template <class Base, class Argument>
NativeMethod<Base, Argument>::NativeMethod(const char* a_name, const char* a_className, Callback a_callback, ScriptMachine** a_machine) :
    NativeMethodBase(a_name, a_className, false, 1),
    callback(a_callback)
{
    AutoMemContext context(kScriptContext);
    returnType = ScriptType(0);
    SetParameterType(*a_machine);
}
