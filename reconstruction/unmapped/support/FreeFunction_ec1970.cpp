// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec1970 Functionec1970
// Adapted bodies: none.
#include "FreeFunction_ec1970.h"

// Release a populated slot through the pool, initializing it if necessary.
void Functionec1970(Slotec1970* slot)
{
    if (slot->value) {
        if (g_stateec1970 != 2)
            Initec1970(&g_poolec1970, &g_stateec1970);
        Releaseec1970(Selectec1970(&g_poolec1970, 0), slot->value);
    }
}
