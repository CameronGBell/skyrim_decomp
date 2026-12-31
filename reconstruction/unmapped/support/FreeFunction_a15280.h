// Source exposure: mixed (the pinned image listing; Fallout 4 sibling decompilation; community declarations through bsscript/NativeFunction_a29ca0.h).
// Code origin: constructor adapted from momusdigital/f4_decomp@ac7151ed via bsscript/NativeFunction_a29ca0.h, checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141422950.cpp:125
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBaseAlias: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetObjectTypeTESObjectREFR_9fece0, BSScript::GetObjectType, a_machine, type, a_name, a_className, a_callback, context, parameter: GUESS(low)
#pragma once

#include "bsscript/NativeFunction_a29ca0.h"

class BGSBaseAlias;

namespace BSScript
{
    // Queries the script machine for the Actor script class.
    template <>
    inline ValueType GetObjectType<Actor>(ScriptMachine* a_machine)
    {
        ObjectTypePtr type;
        return a_machine->GetScriptObjectType(0x3E, type) ? ValueType(type.ptr) : ValueType(ValueType::kObject);
    }

    // Queries the script machine for the TESObjectREFR script class.
    ValueType GetObjectTypeTESObjectREFR_9fece0(ScriptMachine* a_machine);  // callee: 0x9fece0
}
