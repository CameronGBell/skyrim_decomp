// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1633b0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1633b0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1730a0 ExtraDataList_1730a0::Function1730a0
// CI hash: 0x1730a0 ?Function1730a0@ExtraDataList_1730a0@@QEAA_NPEAVTESForm@@@Z
// Adapted bodies: the compared body, from its look-alike 0x1633b0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1633b0.cpp)
#include "ExtraDataList_1730a0.h"

// Takes the form out of the owners of the promoted reference and drops the record once no owner is
// left. Returns false only while another owner remains.
bool ExtraDataList_1730a0::Function1730a0(TESForm* a_owner)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    bool noneLeft = true;
    ExtraPromotedRef* extra = static_cast<ExtraPromotedRef*>(GetByType(kPromotedRef));
    if (extra) {
        extra->RemoveOwner_188fd0(a_owner);
        if (extra->promotedRefOwners.size != 0) {
            noneLeft = false;
        } else {
            RemoveByType(kPromotedRef);
        }
    }
    return noneLeft;
}
