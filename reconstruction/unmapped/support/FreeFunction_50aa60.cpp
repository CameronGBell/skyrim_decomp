// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x50aa60 Function50aa60
// Adapted bodies: none.
#include "FreeFunction_50aa60.h"

// Queries g_id50aa60 via HelperECE880, notifies Helper50E550, and destroys and clears g_obj50aa60.
void Function50aa60()
{
    void* out;
    HelperECE880(g_id50aa60, &out);
    Helper50E550(g_obj50aa60, true);
    if (g_obj50aa60 != nullptr) {
        g_obj50aa60->Release00(0u);
        g_obj50aa60 = nullptr;
    }
}
