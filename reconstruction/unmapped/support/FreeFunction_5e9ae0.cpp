// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5e9ae0 Function5e9ae0
// Adapted bodies: none.
#include "FreeFunction_5e9ae0.h"

// Cache the lookup result and register its payload on first success.
Entry_5e9ae0* Function5e9ae0()
{
    if (!g_entry_5e9ae0) {
        g_entry_5e9ae0 = Lookup_5e9ae0(134);
        if (g_entry_5e9ae0) {
            Register_5e9ae0(Manager_5e9ae0(), g_entry_5e9ae0->payload, 16);
        }
    }
    return g_entry_5e9ae0;
}
