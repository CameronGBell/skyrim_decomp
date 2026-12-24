// Source exposure: mixed (CommonLibSSE-NG declarations and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: adapted from skyrim_shared/extradata/ExtraDataList_16e3d0.cpp; the entry type comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x162d10 Function162d10
// CI hash: 0x162d10 ?Function162d10@@YAXPEAVExtraDataList@@@Z
// Adapted bodies: Function162d10, from ExtraDataList::Function16e3d0 in skyrim_shared/extradata/ExtraDataList_16e3d0.cpp
#include "FreeFunction_162d10.h"

// Removes the follower entry when the list has one, under the list's write lock.
void Function162d10(ExtraDataList* a_list)
{
    BSWriteLockGuard guard(a_list->_lock);
    if (a_list->GetByType(kFollower162d10)) {
        a_list->RemoveExtraDataByType(kFollower162d10);
    }
}
