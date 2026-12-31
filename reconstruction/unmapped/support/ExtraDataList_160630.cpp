// Source exposure: mixed (the pinned image listing; included community declarations).
// Code origin: adapted from unmapped/support/ExtraDataList_160c70.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x160630 ExtraDataList::SetHealth
// CI hash: 0x160630 ?SetHealth@ExtraDataList@@QEAAXM@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: ExtraDataList::SetHealth
#include "ExtraDataList_160630.h"

// guess: -1 stands for no health. Sets, removes or adds the health entry of the list under memory context 0x61 and the list's write lock.
void ExtraDataList::SetHealth(float a_health)
{
    AutoMemContext   context(0x61);
    BSWriteLockGuard locker(lock);

    ExtraHealth* extra = static_cast<ExtraHealth*>(GetByType(ExtraDataType::kHealth));
    if (extra) {
        if (a_health == -1.0f) {
            Remove(extra, true);
        } else {
            extra->health = a_health;
        }
    } else if (a_health != -1.0f) {
        Add(new ExtraHealth(a_health));
    }
}
