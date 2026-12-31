// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x15f920 (reconstruction/skyrim_shared/extradata/ExtraDataList_15f920.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15f6a0 ExtraDataList_15f6a0::Function15f6a0
// CI hash: 0x15f6a0 ?Function15f6a0@ExtraDataList_15f6a0@@QEAAPEAVExtraBiped@@AEBV?$BSTSmartPointer@VBipedAnim@@@@@Z
// Adapted bodies: the compared body, from its look-alike 0x15f920 (reconstruction/skyrim_shared/extradata/ExtraDataList_15f920.cpp)
#include "ExtraDataList_15f6a0.h"

// Makes the biped record share the given body parts, adding the record when the list has none. Returns the record.
ExtraBiped* ExtraDataList_15f6a0::Function15f6a0(const BSTSmartPointer<BipedAnim>& a_biped)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraBiped* extra = static_cast<ExtraBiped*>(GetByType(kBiped));
    if (extra) {
        extra->biped = a_biped;
    } else {
        extra = new ExtraBiped(a_biped);
        Add(extra);
    }
    return extra;
}
