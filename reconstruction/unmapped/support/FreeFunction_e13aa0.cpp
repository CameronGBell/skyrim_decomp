// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe13aa0 Functione13aa0
// Adapted bodies: none.
#include "FreeFunction_e13aa0.h"

// Close the owned handle and restore base dispatch before base cleanup.
void Functione13aa0(Ownere13aa0* owner)
{
    owner->primarye13aa0 = &g_primarye13aa0;
    owner->secondarye13aa0 = &g_secondarye13aa0;
    if (owner->handlee13aa0)
        Closee13aa0(owner->handlee13aa0);
    owner->handlee13aa0 = nullptr;
    owner->secondarye13aa0 = &g_basee13aa0;
    DestroyBasee13aa0(owner);
}
