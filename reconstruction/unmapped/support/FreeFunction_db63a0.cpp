// Source exposure: mixed (the pinned image listing and project declarations with community, CrashLogger and symbol names).
// Code origin: adapted from unmapped/support/FreeFunction_db5010.cpp and its header (CC0-1.0) for the Boolean class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb63a0 ConstructBoolean
// CI hash: 0xdb63a0 ?ConstructBoolean@@YAXAEBUBooleanCallDb63a0@@@Z
// Adapted bodies: ConstructBoolean follows the number constructor in unmapped/support/FreeFunction_db5010.cpp.
#include "FreeFunction_db63a0.h"

// Initializes a Boolean receiver or converts the first argument to a truth value.
void ConstructBoolean(const BooleanCallDb63a0& a_call)
{
    if (a_call.receiver && a_call.receiver->GetScriptType() == kBooleanType && !a_call.receiver->IsSpecial()) {
        auto* object = static_cast<BooleanObjectDb63a0*>(a_call.receiver);
        ScriptValueDb63a0 value(a_call.argCount > 0 ? a_call.Arg(0) : ScriptValueDb63a0());
        object->SetValue(a_call.env, &value);
        *a_call.result = value;
    } else if (a_call.argCount == 0) {
        a_call.result->SetBoolean(false);
    } else {
        a_call.result->SetBoolean(a_call.Arg(0).ToBool_d0dde0(a_call.env));
    }
}
