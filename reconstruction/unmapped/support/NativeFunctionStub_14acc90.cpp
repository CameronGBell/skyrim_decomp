// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: adapted from the merged units BSScript__NF_util__NativeFunctionBase_14a9a10 (the body) and bsscript/NativeFunctionStub_14dc930 (the class).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14acc90 BSScript::Internal::NativeFunctionStub::GetParam
// CI hash: 0x14acc90 ?GetParam@NativeFunctionStub@Internal@BSScript@@UEBAXIAEAVBSFixedString@@AEAVTypeInfo@3@@Z
// Adapted bodies: reconstruction/unmapped/support/BSScript__NF_util__NativeFunctionBase_14a9a10.cpp
#include "NativeFunctionStub_14acc90.h"

// Writes the name and type of parameter a_idx, or those of the invalid entry when the index is past the last parameter.
void BSScript::Internal::NativeFunctionStub::GetParam(std::uint32_t a_idx, BSFixedString& a_nameOut, TypeInfo& a_typeOut) const
{
    const VDescEntry& entry = (a_idx < descTable.paramCount) ? descTable.entries[a_idx] : VDescTable::GetInvalidEntry();
    a_nameOut.Copy(entry.name);
    a_typeOut.raw = entry.type;
}
