// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1210f20 Function1210f20
// Adapted bodies: none.
#include "FreeFunction_1210f20.h"

// Processes queued entries under the owner's spin lock up to the per-update limit.
void Function1210f20(Owner_1210f20* a_self)
{
    MemCtxGuard_1210f20 memCtx(0x4Bu);
    std::uint32_t processed = 0u;
    a_self->lock04.Lock(0u);
    while (a_self->queue10.count10 != 0u && processed < g_maxPerUpdate_1210f20) {
        QueueEntry_1210f20* entry = a_self->queue10.data00;
        ++processed;
        Result_1210f20 result;
        if (ProcessEntry_12110c0(a_self, entry->key08, &result)) {
            TargetSlot_1210f20* slot = entry->slot48;
            // Spin until the slot lock transitions from 0 to -1.
            while (_InterlockedCompareExchange(&slot->lock10, -1, 0) != 0) {
            }
            slot->status00 = result.status00;
            RefObj_1210f20* oldObj = slot->obj08;
            RefObj_1210f20* newObj = result.obj08;
            if (newObj != oldObj) {
                if (newObj != nullptr) {
                    // Retain the newly assigned reference-counted object.
                    _InterlockedIncrement(&newObj->refCount08);
                }
                slot->obj08 = newObj;
                if (oldObj != nullptr) {
                    // Release the replaced reference-counted object if it was the last reference.
                    if (_InterlockedExchangeAdd(&oldObj->refCount08, -1) == 1) {
                        delete oldObj;
                    }
                }
            }
            // Release the slot lock by storing 1.
            _InterlockedExchange(&slot->lock10, 1);
            QueueErase_12115a0(&a_self->queue10, 0u, 1u);
        }
    }
    a_self->lock04.Unlock();
}
