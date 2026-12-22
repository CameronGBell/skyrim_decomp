// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1344070 Function1344070
// Adapted bodies: none
#include "FreeFunction_1344070.h"

#include <intrin.h>

// Records the non-zero identifier once, attempts to start, and transitions to state 2 on failure.
void Function1344070(Obj_1344070* a_obj, std::uint32_t a_id)
{
    if (a_obj->id319c == 0u && a_id != 0u) {
        a_obj->id319c = a_id;
        if (!a_obj->Start30()) {
            // Atomically exchange the object state to 2.
            _InterlockedExchange(&a_obj->state208, 2);
            Finalize_1344070(a_obj);
        }
    }
}
