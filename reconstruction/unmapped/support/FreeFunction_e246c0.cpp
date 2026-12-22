// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe246c0 Functione246c0
// Adapted bodies: none
#include "FreeFunction_e246c0.h"

// Initializes the iterator on a_item and advances while state equals 3 unless already negative or 1.
IterE246c0* Functione246c0(IterE246c0* a_iter, ItemE246c0* a_item)
{
    a_iter->item00 = a_item;
    a_iter->index08 = 0u;
    if (a_item->state34 < 0 || a_item->state34 == 1) {
        return a_iter;
    }
    do {
        AdvanceE2a5f0(a_item);
    } while (a_item->state34 == 3);
    return a_iter;
}
