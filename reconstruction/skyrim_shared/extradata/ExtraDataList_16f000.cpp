// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes; sibling names of the included smart pointer header).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x16e140 (reconstruction/leaves/ExtraDataListMore_02.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16f000 ExtraDataList_16f000::Function16f000
// CI hash: 0x16f000 ?Function16f000@ExtraDataList_16f000@@QEAAXPEAVbhkWorld@@@Z
// Adapted bodies: the compared body, from its look-alike 0x16e140 (reconstruction/leaves/ExtraDataListMore_02.cpp)
#include "ExtraDataList_16f000.h"

// Gives the list a physics world, adding the record when there is none; without a world the record is removed.
void ExtraDataList_16f000::Function16f000(bhkWorld* a_world)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraHavok* extra = static_cast<ExtraHavok*>(GetByType(kHavok));
    if (a_world) {
        if (!extra) {
            Add(new ExtraHavok(a_world));
        } else {
            extra->world = a_world;
        }
    } else if (extra) {
        RemoveExtraData_17fa30(extra, true);
    }
}
