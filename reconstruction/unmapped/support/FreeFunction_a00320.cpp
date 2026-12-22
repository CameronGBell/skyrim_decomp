// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa00320 Functiona00320
// Adapted bodies: none.
#include "FreeFunction_a00320.h"

// Report missing items and invalid indices, otherwise forward the selection.
void Functiona00320(Reporter_a00320* reporter, unsigned id, void* context, void* item, unsigned index)
{
    if (item) {
        if (index >= 3)
            reporter->report(g_badIndex_a00320, id, 2);
        else
            apply_a00320(g_manager_a00320, context, item, index);
    } else {
        reporter->report(g_missing_a00320, id, 2);
    }
}
