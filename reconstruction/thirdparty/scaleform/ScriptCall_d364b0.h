// Source exposure: mixed (the pinned image listing; through the included header: community headers, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the clean-up of the function reference follows the merged thirdparty/scaleform/FunctionReferenced15850_d15850.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// FunctionReference, FunctionValue, ScriptCallBase, ScriptCall, FunctionObject: GUESS(low) STANDIN; ScriptCall is the class whose destructor is the merged 0xcf3380
// kFrameNotOwned, kFunctionNotOwned, function, scope, flags, ToFunction_d0df40, IsFunction, kFunction, kFunctionName, result, thisObject, environment, argCount, firstArg, Invoke, FunctionSlot06, FunctionSlot07, FunctionSlot08, FunctionSlot09: GUESS(low)
// All parameters: GUESS(low)
// FunctionReference and ScriptCall are BoundFunction and GASFnCall of the included header with constructors, kept apart so that the merged units that use those do not change.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "GASFnCall_d0c840.h"

// A script function and the object with the variables around it. A flag for each says that the reference is not counted.
class FunctionReference
{
public:
    static constexpr std::uint8_t kFrameNotOwned = 1;
    static constexpr std::uint8_t kFunctionNotOwned = 2;

    FunctionReference() : function(nullptr), scope(nullptr), flags(0) {}
    ~FunctionReference()
    {
        if (!(flags & kFunctionNotOwned) && function) {
            function->Release();
        }
        function = nullptr;
        if (!(flags & kFrameNotOwned) && scope) {
            scope->Release();
        }
        scope = nullptr;
    }

    void operator=(const FunctionReference& a_function);  // callee at 0xd16820

    GASObject*   function;  // 00
    GASObject*   scope;     // 08
    std::uint8_t flags;     // 10
};
static_assert(sizeof(FunctionReference) == 0x18, "FunctionReference size");

// A script value that may hold a function.
class FunctionValue : public GASValue
{
public:
    static constexpr std::uint8_t kFunction = 8;
    static constexpr std::uint8_t kFunctionName = 11;  // guess: another form of a function value

    bool IsFunction() const { return type == kFunction || type == kFunctionName; }

    FunctionReference ToFunction_d0df40(GASEnvironment* a_environment) const;
};

class ScriptCallBase
{
public:
    virtual ~ScriptCallBase() {}
};

// What a function gets when it is called: its object, the place for the result and where its arguments are on the stack.
class ScriptCall : public ScriptCallBase
{
public:
    ScriptCall(const GASValue& a_this, GASValue* a_result, GASEnvironment* a_environment, std::uint32_t a_argCount, std::uint32_t a_firstArg) :
        result(a_result), thisObject(a_this.ToObjectInterface_d0e5f0(a_environment)), environment(a_environment), argCount(a_argCount), firstArg(a_firstArg)
    {
        const FunctionValue& value = static_cast<const FunctionValue&>(a_this);
        if (value.IsFunction()) {
            function = value.ToFunction_d0df40(a_environment);
        }
    }
    ~ScriptCall() override;  // callee at 0xcf3380

    GASValue*           result;       // 08
    GASObjectInterface* thisObject;   // 10
    FunctionReference   function;     // 18, the function that the object itself is, if it is one
    GASEnvironment*     environment;  // 30
    std::uint32_t       argCount;     // 38
    std::uint32_t       firstArg;     // 3C
};
static_assert(sizeof(ScriptCall) == 0x40, "ScriptCall size");

// A script object that can be called.
class FunctionObject : public GASObject
{
public:
    virtual void FunctionSlot06();
    virtual void FunctionSlot07();
    virtual void FunctionSlot08();
    virtual void FunctionSlot09();
    virtual void Invoke(const ScriptCall& a_call, GASObject* a_scope, const char* a_name);  // 0A
};
