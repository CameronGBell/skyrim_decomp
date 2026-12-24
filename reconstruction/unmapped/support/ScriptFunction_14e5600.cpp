// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/BSScript__NF_util__NativeFunctionBase_14a9b10 (0x14a9b10), which has the same body for another function class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e5600 BSScript::Internal::ScriptFunction::GetVarNameForStackIndex
// CI hash: 0x14e5600 ?GetVarNameForStackIndex@ScriptFunction@Internal@BSScript@@UEBA_NIAEAVBSFixedString@@@Z
// Adapted bodies: reconstruction/unmapped/support/BSScript__NF_util__NativeFunctionBase_14a9b10.cpp
#include "ScriptFunction_14e5600.h"

// Copies the described name of stack variable a_idx, or the empty name when the index is out of range.
bool BSScript::Internal::ScriptFunction::GetVarNameForStackIndex(std::uint32_t a_idx, BSFixedString& a_nameOut) const
{
    const bool valid = a_idx < descTable.totalEntries;
    if (valid) {
        a_nameOut.Copy(descTable.GetEntry(a_idx).name);
    } else {
        a_nameOut.Copy(EmptyVariableName());
    }
    return valid;
}
