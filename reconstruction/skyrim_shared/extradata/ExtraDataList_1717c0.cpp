// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1717c0 ExtraDataList_1717c0::Function1717c0
// CI hash: 0x1717c0 ?Function1717c0@ExtraDataList_1717c0@@QEAAXPEAVTESForm@@I_N@Z
// Adapted bodies: the compared body, from its look-alike 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
#include "ExtraDataList_1717c0.h"

// Records a guard of the reference with its number and flag, adding the record first when the list has none.
void ExtraDataList_1717c0::Function1717c0(TESForm* a_guard, std::uint32_t a_value, bool a_flag)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraGuardedRefData* extra = static_cast<ExtraGuardedRefData*>(GetByType(kGuardedRefData));
    if (!extra) {
        extra = new ExtraGuardedRefData();
        Add(extra);
    }
    extra->Function1866b0(a_guard, a_value, a_flag);
}
