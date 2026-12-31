// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x163a10 (reconstruction/leaves/ExtraDataListSetters_02.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x162550 ExtraDataList_162550::Function162550
// CI hash: 0x162550 ?Function162550@ExtraDataList_162550@@QEAAXPEAVTESObjectLAND@@PEBUNiPoint3@@@Z
// Adapted bodies: the compared body, from its look-alike 0x163a10 (reconstruction/leaves/ExtraDataListSetters_02.cpp)
#include "ExtraDataList_162550.h"

// Stores the slope of the land at a position, adding the record when there is none; without land the record is removed.
void ExtraDataList_162550::Function162550(TESObjectLAND* a_land, const NiPoint3* a_position)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraDistantData* extra = static_cast<ExtraDistantData*>(GetByType(kDistantData));
    if (a_land) {
        if (!extra) {
            extra = new ExtraDistantData();
            Add(extra);
        }
        extra->Function182950(a_land, a_position);
    } else if (extra) {
        RemoveExtraData_17fa30(extra, true);
    }
}
