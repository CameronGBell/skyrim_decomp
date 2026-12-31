// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FunctionValue, Invoke_d26750, a_function, a_result, a_thisObject, a_environment, a_argCount, a_firstArg, a_methodName: GUESS(low)
#pragma once

#include "ObjectInterface_cf3ba0.h"

// A script value that holds a function.
class FunctionValue : public GASValue
{
public:
    explicit FunctionValue(const BoundFunction& a_function);  // callee at 0xd0baa0
};

// Calls a script function; the arguments are on the stack of the environment, the first one at a_firstArg.
bool Invoke_d26750(const GASValue& a_function, GASValue* a_result, GASObjectInterface* a_thisObject, GASEnvironment* a_environment, std::uint32_t a_argCount,
    std::uint32_t a_firstArg, const char* a_methodName);
