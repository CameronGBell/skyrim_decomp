// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1728e0 ExtraDataList_1728e0::Function1728e0
// CI hash: 0x1728e0 ?Function1728e0@ExtraDataList_1728e0@@QEAAXPEAVTESQuest@@PEBVBGSBaseAlias@@PEBV?$BSTArray@PEAVTESPackage@@@@@Z
// Adapted bodies: the compared body, from its look-alike 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
#include "ExtraDataList_1728e0.h"

// Records that the reference fills a quest alias, adding the record first when the list has none.
void ExtraDataList_1728e0::Function1728e0(TESQuest* a_quest, const BGSBaseAlias* a_alias, const BSTArray<TESPackage*>* a_packages)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraAliasInstanceArray* extra = static_cast<ExtraAliasInstanceArray*>(GetByType(kAliasInstanceArray));
    if (!extra) {
        extra = new ExtraAliasInstanceArray();
        Add(extra);
    }
    extra->Function187650(a_quest, a_alias, a_packages);
}
