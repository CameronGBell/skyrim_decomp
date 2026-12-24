// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12fee40 Function12fee40
// Adapted bodies: none.
#include "FreeFunction_12fee40.h"

// Handle a pending selection and always finalize the context.
void Function12fee40(void* context)
{
    if (!isSet12fee40(g_index12fee40, 0)) {
        if (active12fee40() && count12fee40(g_index12fee40) <= 0) {
            begin12fee40(0, g_name12fee40);
        }
        if (select12fee40(0, g_index12fee40)) {
            end12fee40(0, g_name12fee40);
        }
    }
    finish12fee40(context);
}
