// Source exposure: mixed (the pinned image listing; Fallout 4 sibling decompilation; community declarations through bsscript/NativeFunction_a29ca0.h).
// Code origin: constructor adapted from momusdigital/f4_decomp@ac7151ed via bsscript/NativeFunction_a29ca0.h, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa0bb30 BSScript::NativeFunction<Owner_a0bb30, bool, Keyword_a0bb30*>::NativeFunction
// Adapted bodies: BSScript::NativeFunction::NativeFunction, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141422950.cpp:125 (CC0-1.0).
#include "FreeFunction_a0bb30.h"

namespace BSScript
{
    // Constructs a native script method taking one form-type-4 parameter and returning bool.
    template <>
    NativeFunction<Owner_a0bb30, bool, Keyword_a0bb30*>::NativeFunction(const char* a_name, const char* a_className, Callback a_callback, ScriptMachine** a_machine) :
        NativeFunctionBase(a_name, a_className, false, 1),
        callback(a_callback)
    {
        AutoMemContext context(kScriptContext);
        SetReturnType(ValueType::kBool);
        SetParameterType(0, GetKeywordObjectType_a0bb30(*a_machine));
    }
}
