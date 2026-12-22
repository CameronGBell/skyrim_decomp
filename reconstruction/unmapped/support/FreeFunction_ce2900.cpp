// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce2900 Functionce2900
// Adapted bodies: none.
#include "FreeFunction_ce2900.h"

// Release owned storage through the manager and mark the storage inactive.
void Functionce2900(Storage_ce2900* storage)
{
    if (storage->state >= 0) {
        void* data = storage->data;
        if (g_state_ce2900 != 2)
            Initialize_ce2900(&g_manager_ce2900, &g_state_ce2900);
        Release_ce2900(&g_manager_ce2900, data, 0);
    }
    storage->state = INT32_MIN;
}
