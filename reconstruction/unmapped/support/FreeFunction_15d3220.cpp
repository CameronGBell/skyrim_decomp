// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15d3220 Function15d3220
// Adapted bodies: none.
#include "FreeFunction_15d3220.h"

// Finish the active mode, clear it and decrement the count if positive.
extern "C" void Function15d3220()
{
    if (g_mode15d3220 != 0) {
        switch (g_mode15d3220) {
        case 1:
            g_service15d3220->table->finish(g_service15d3220);
            break;
        case 2:
            Finish15d3220(g_context15d3220);
            break;
        }
        g_mode15d3220 = 0;
    }

    if (g_remaining15d3220 > 0)
        --g_remaining15d3220;
}
