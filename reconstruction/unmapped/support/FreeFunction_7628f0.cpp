// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7628f0 Function7628f0
// Adapted bodies: none.
#include "FreeFunction_7628f0.h"

// Enable the flag when the resolved value passes the entry check.
void Function7628f0()
{
    if (auto* entry = Lookup_7628f0(362)) {
        int result = Check_7628f0(entry, Resolve_7628f0(g_source_7628f0));
        g_enabled_7628f0 = result >= 0 ? true : g_enabled_7628f0;
    }
}
