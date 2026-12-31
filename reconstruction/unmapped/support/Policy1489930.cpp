// Source exposure: mixed (the pinned image listing, metadata hints, project headers with community declarations, sibling code and a symbol-file name).
// Code origin: original reconstruction from the pinned image listing with the table removal adapted as named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: Table1489930::Erase follows SkyrimVM::CloseUserLog in bsscript/SkyrimVM_9d8b30.cpp (this project, MIT).
// 0x1489930 Policy1489930::Remove
// CI hash: 0x1489930 ?Remove@Policy1489930@@QEAAXPEAX@Z
#include "Policy1489930.h"

// Notify the observer and remove any bound scripts while the table is locked.
void Policy1489930::Remove(void* a_key)
{
    void* const key = a_key;
    if (Skip(a_key) || key == inner->GetSubObj168()->GetTarget18()) {
        return;
    }

    AutoMemContext context(0x18);
    Prepare(key);
    SpinLockGuard_1488420 guard(&lock);
    observer->Notify(key);
    Host_1488420 saved;
    if (table.Lookup(&a_key, &saved)) {
        table.Erase(key);
        Clear1489930(&saved);
    }
}
