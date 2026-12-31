// Source exposure: mixed (the pinned image listing; Fallout 4 sibling decompilation; community declarations through bsscript/NativeFunction_a29ca0.h).
// Code origin: constructor adapted from momusdigital/f4_decomp@ac7151ed via bsscript/NativeFunction_a29ca0.h, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa15280 BSScript::NativeFunction<BGSBaseAlias, void, Actor*, TESObjectREFR*>::NativeFunction
// Adapted bodies: BSScript::NativeFunction::NativeFunction, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141422950.cpp:125 (CC0-1.0).
#include "FreeFunction_a15280.h"

namespace BSScript
{
    // Describes an alias script method taking an actor and a reference and returning nothing.
    template <>
    NativeFunction<BGSBaseAlias, void, Actor*, TESObjectREFR*>::NativeFunction(const char* a_name, const char* a_className, Callback a_callback, ScriptMachine** a_machine) :
        NativeFunctionBase(a_name, a_className, false, 2),
        callback(a_callback)
    {
        AutoMemContext context(kScriptContext);
        SetReturnType(ValueType::kNone);
        SetParameterType(0, GetObjectType<Actor>(*a_machine));
        Parameter* const parameter = &parameters[1];
        parameter->type = GetObjectTypeTESObjectREFR_9fece0(*a_machine);
    }
}
