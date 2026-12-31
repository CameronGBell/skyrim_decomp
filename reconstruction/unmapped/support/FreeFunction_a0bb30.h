// Source exposure: mixed (the pinned image listing; Fallout 4 sibling decompilation; community declarations through bsscript/NativeFunction_a29ca0.h).
// Code origin: constructor adapted from momusdigital/f4_decomp@ac7151ed via bsscript/NativeFunction_a29ca0.h, checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141422950.cpp:125
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner_a0bb30, Keyword_a0bb30, BSScript::GetKeywordObjectType_a0bb30, a_machine, type: GUESS(low) STANDIN
// NativeFunction, NativeFunctionBase, ScriptMachine, ObjectTypePtr, ValueType, kScriptContext: from bsscript/NativeFunction_a29ca0.h, labelled there
#pragma once

#include "../../bsscript/NativeFunction_a29ca0.h"

class Owner_a0bb30;
class Keyword_a0bb30;

namespace BSScript
{
    ValueType GetKeywordObjectType_a0bb30(ScriptMachine* a_machine);

    // Queries the script machine for the script class of form type 4.
    inline ValueType GetKeywordObjectType_a0bb30(ScriptMachine* a_machine)
    {
        ObjectTypePtr type;
        return a_machine->GetScriptObjectType(4u, type) ? ValueType(type.ptr) : ValueType(ValueType::kObject);
    }
}
