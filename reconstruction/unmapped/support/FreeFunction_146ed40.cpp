// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x146ed40 Function146ed40
// Adapted bodies: none.
#include "FreeFunction_146ed40.h"

// Select alternate labels for IDs 3 and 5 when enabled.
const char* Function146ed40(unsigned id)
{
    if (Enabled146ed40(Context146ed40())) {
        switch (id) {
        case 3: return g_three146ed40;
        case 5: return g_five146ed40;
        }
    }
    return Default146ed40(id);
}
