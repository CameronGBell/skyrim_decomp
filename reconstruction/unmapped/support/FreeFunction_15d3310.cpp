// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15d3310 Function15d3310
// Adapted bodies: none.
#include "FreeFunction_15d3310.h"

// Reset the active handler or context and clear the mode.
void Function15d3310()
{
    switch (g_mode15d3310) {
    case 0:
        return;
    case 1:
        g_handler15d3310->methods->reset(g_handler15d3310);
        break;
    case 2:
        ResetContext15d3310(g_context15d3310);
        break;
    }
    g_mode15d3310 = 0;
}
