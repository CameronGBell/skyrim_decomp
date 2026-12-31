// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x172fa0 ExtraDataList_172fa0::Function172fa0
// CI hash: 0x172fa0 ?Function172fa0@ExtraDataList_172fa0@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: the compared body, from its look-alike 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
#include "ExtraDataList_172fa0.h"

// Records the form as an owner of the promoted reference, adding the record first when the list has none.
void ExtraDataList_172fa0::Function172fa0(TESForm* a_owner)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraPromotedRef* extra = static_cast<ExtraPromotedRef*>(GetByType(kPromotedRef));
    if (!extra) {
        extra = new ExtraPromotedRef();
        Add(extra);
    }
    extra->AddOwner_188e00(a_owner);
}
