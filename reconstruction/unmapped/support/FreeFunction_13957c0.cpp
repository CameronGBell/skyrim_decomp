// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13957c0 Function13957c0
// Adapted bodies: none
#include "FreeFunction_13957c0.h"

// Claims owner08 once, records the value on sub328 when present, and signals slot 0x20 on the first transition.
void Function13957c0(Obj13957c0* a_obj, std::int64_t a_val)
{
    // Check whether owner08 is already claimed with an acquire load.
    if (a_obj->owner08.load(std::memory_order_acquire) != 0) {
        return;
    }
    if (a_obj->sub328 != nullptr) {
        a_obj->sub328->owner88 = a_val;
    }
    std::int64_t expected = 0;
    // Atomically install a_val into owner08 if it is still zero.
    if (!a_obj->owner08.compare_exchange_strong(expected, a_val)) {
        return;
    }
    // Atomically set signaled11 and trigger slot 0x20 only on the first caller.
    if (a_obj->signaled11.exchange(true)) {
        return;
    }
    a_obj->vtable00->slot20(a_obj);
}
