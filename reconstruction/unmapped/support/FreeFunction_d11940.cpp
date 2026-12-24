// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd11940 Functiond11940
// Adapted bodies: none.
#include "FreeFunction_d11940.h"

// Clear the trailing state and release each owned reference with a live count.
void Functiond11940(Pair_d11940* pair)
{
    Clear_d11940(pair->tail);
    if (!(pair->flags & 2)) {
        auto* ref = pair->first;
        if (ref && (ref->count & 0x03ffffff)) {
            --ref->count;
            Release_d11940(ref);
        }
    }
    pair->first = nullptr;
    if (!(pair->flags & 1)) {
        auto* ref = pair->second;
        if (ref && (ref->count & 0x03ffffff)) {
            --ref->count;
            Release_d11940(ref);
        }
    }
    pair->second = nullptr;
}
