// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a8d60 Function4a8d60
// Adapted bodies: none.
#include "FreeFunction_4a8d60.h"

// Look up a slot flag, delegating the special key and rejecting out-of-range slots.
unsigned char Function4a8d60(const Key4a8d60* key, unsigned slot)
{
    if (key->id == 407) {
        return Special4a8d60(key, slot);
    }
    if (slot < g_rows4a8d60[key->id].count) {
        return g_flags4a8d60[g_rows4a8d60[key->id].items[slot].index].value;
    }
    return 0;
}
