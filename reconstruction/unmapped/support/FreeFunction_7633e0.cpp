// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7633e0 Function7633e0
// Adapted bodies: none.
#include "FreeFunction_7633e0.h"

// Clear the state and enable the retrieved object before releasing its reference.
void Function7633e0()
{
    g_state7633e0 = 0;
    Holder7633e0 holder{};
    if (fetch7633e0(g_source7633e0, &holder.object)) {
        apply7633e0(holder.object, true, 0);
    }
}
