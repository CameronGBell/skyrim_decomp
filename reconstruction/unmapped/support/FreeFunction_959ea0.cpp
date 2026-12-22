// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x959ea0 Function959ea0
// Adapted bodies: none.
#include "FreeFunction_959ea0.h"

// Register a local callback when the service is ready.
void Function959ea0()
{
    if (Ready959ea0(g_service959ea0)) {
// NOTE: The inline handler occupies only the first slot of the callback storage.
        Callback959ea0 callback;
        callback.table959ea0 = g_table959ea0;
        callback.handler959ea0 = Handle959ea0;
        callback.active959ea0 = &callback;
        Register959ea0(g_service959ea0, &callback);
    }
}
