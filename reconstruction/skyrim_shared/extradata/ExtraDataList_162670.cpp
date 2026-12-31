// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes; address library names of the included string header).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1669d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1669d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x162670 ExtraDataList_162670::Function162670
// CI hash: 0x162670 ?Function162670@ExtraDataList_162670@@QEAAXPEBD@Z
// Adapted bodies: the compared body, from its look-alike 0x1669d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1669d0.cpp)
#include "ExtraDataList_162670.h"

// Stores the name of the last finished sequence, adding the record when there is none; without a name the record is removed.
void ExtraDataList_162670::Function162670(const char* a_name)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (a_name) {
        ExtraLastFinishedSequence* extra = static_cast<ExtraLastFinishedSequence*>(GetByType(kLastFinishedSequence));
        if (!extra) {
            Add(new ExtraLastFinishedSequence(a_name));
        } else {
            extra->Function184ca0(a_name);
        }
    } else {
        RemoveByType(kLastFinishedSequence);
    }
}
