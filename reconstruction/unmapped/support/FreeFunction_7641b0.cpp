// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7641b0 Function7641b0
// Adapted bodies: none.
#include "FreeFunction_7641b0.h"

// Latch the flag when the active context's current item is found.
void Function7641b0()
{
    if (IsActive7641b0(gContext7641b0)) {
        auto* collection = Lookup7641b0(0x16A);
        if (collection) {
            int index = Find7641b0(collection, Current7641b0(gContext7641b0));
            gFound7641b0 = index >= 0 ? 1 : gFound7641b0;
        }
    }
}
