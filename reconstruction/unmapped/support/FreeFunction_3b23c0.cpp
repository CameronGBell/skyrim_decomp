// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b23c0 Function3b23c0
// Adapted bodies: none.
#include "FreeFunction_3b23c0.h"

// Refresh the flags for populated keys and leave unassigned slots unchanged.
void Function3b23c0(Flags_3b23c0* output, void* source)
{
    for (unsigned i = 0; i < 8; ++i) {
        if (auto* key = g_keys_3b23c0[i]) {
            output->flags[i] = Query_3b23c0(source, key, 0);
        }
    }
}
