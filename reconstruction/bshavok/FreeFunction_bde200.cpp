// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through Boxbc6300_bc6300.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbde200 ReleaseBox_bde200
// Adapted bodies: none.
#include "FreeFunction_bde200.h"

// Give back a reference and destroy the nested arrays when the last owner leaves.
void ReleaseBox_bde200(Boxbc6300* a_box)
{
    // The reference count is shared across threads.
    if (a_box && _InterlockedExchangeAdd(&a_box->refCount, -1) == 1) {
        delete a_box;
    }
}
