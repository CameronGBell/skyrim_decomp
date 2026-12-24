// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; the shape follows the matched 0x1669d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1669d0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x163740 ExtraDataList::Function163740
// Adapted bodies: none
#include "ExtraDataList_163740.h"

// Points the list's record at newTarget, creating the record when absent; a null target removes the record.
void ExtraDataList::Function163740(TargetOf163740* newTarget)
{
    AutoMemContext context(kMemoryContext163740);
    BSWriteLockGuard guard(_lock);
    ExtraRecord163740* record = static_cast<ExtraRecord163740*>(GetByType(kRecordType163740));
    if (record) {
        if (!newTarget) {
            Function17fa30(record, true);
        } else {
            record->target = newTarget;
        }
    } else if (newTarget) {
        Add(new ExtraRecord163740(newTarget));
    }
}
