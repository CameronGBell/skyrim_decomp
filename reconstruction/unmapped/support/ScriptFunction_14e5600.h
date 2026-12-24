// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/BSScript__NF_util__NativeFunctionBase_14a9b10 (0x14a9b10), which has the same body for another function class; the class is declared in ScriptFunction_14e5370.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptFunction, GetVarNameForStackIndex: from ScriptFunction_14e5370.h, which labels them
// BSFixedString, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24); declared in BSScript__NF_util__NativeFunctionBase_14a9b10.h
// EmptyVariableName, emptyName: GUESS(low); emptyName is the string at 0x21a3cb0, which the merged unit for its teardown declares as Obj1741290::g_unk21a3cb0
#pragma once

#include "ScriptFunction_14e5370.h"

// The empty name, made on first use. It is an inline function because 0x14a9b10 and 0x14e5600 share the one string.
inline const BSFixedString& EmptyVariableName()
{
    static BSFixedString emptyName(GetEmptyVarName());
    return emptyName;
}
