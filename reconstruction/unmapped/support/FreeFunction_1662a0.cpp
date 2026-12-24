// Source exposure: mixed (CommonLibSSE-NG declarations and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: adapted from skyrim_shared/extradata/ExtraDataList_16e3d0.cpp, like unmapped/support/FreeFunction_162d10.cpp; the entry type comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1662a0 Function1662a0
// CI hash: 0x1662a0 ?Function1662a0@@YAXPEAVExtraDataList@@@Z
// Adapted bodies: Function1662a0, from ExtraDataList::Function16e3d0 in skyrim_shared/extradata/ExtraDataList_16e3d0.cpp
#include "FreeFunction_1662a0.h"

// Removes the dropped item entry when the list has one, under the list's write lock.
void Function1662a0(ExtraDataList* a_list)
{
    BSWriteLockGuard guard(a_list->_lock);
    if (a_list->GetByType(kDroppedItemList1662a0)) {
        a_list->RemoveExtraDataByType(kDroppedItemList1662a0);
    }
}
