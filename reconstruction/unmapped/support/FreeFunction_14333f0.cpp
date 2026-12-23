// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14333f0 Function14333f0
// Adapted bodies: none
#include "FreeFunction_14333f0.h"

// Claims owner08 once, mirrors the value into ctx198->slot90, and notifies through slot 4 once.
void Function14333f0(Obj14333f0* a_self, void* a_value)
{
    if (a_self->owner08.load(std::memory_order_relaxed) != nullptr) {
        return;
    }
    a_self->ctx198->slot90 = a_value;
    void* expected = nullptr;
    // Atomically install owner08 only when still unclaimed.
    if (!a_self->owner08.compare_exchange_strong(expected, a_value)) {
        return;
    }
    // Atomically guard one-shot notification via slot 4.
    if (a_self->notified11.exchange(1u) != 0u) {
        return;
    }
    a_self->Notify20();
}
