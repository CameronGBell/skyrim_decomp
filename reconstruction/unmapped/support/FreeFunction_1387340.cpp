// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1387340 Function1387340
// Adapted bodies: none.
#include "FreeFunction_1387340.h"

// Updates the state flag under the lock when the source handle is non-null and returns the resulting flag.
bool Function1387340(State_1387340* a_state, bool a_flag)
{
    std::shared_ptr<void> sp = a_state->source.GetShared_1387340();
    if (sp != nullptr) {
        {
            LockGuard_1387340 guard(&a_state->lock);
            if (!a_flag || !a_state->flag38.load()) {
                a_state->flag39.store(a_flag);
                return a_state->flag39.load();
            }
        }
        return false;
    }
    return false;
}
