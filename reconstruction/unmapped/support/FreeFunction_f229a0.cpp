// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf229a0 Functionf229a0
// Adapted bodies: none.
#include "FreeFunction_f229a0.h"

// Flag accepted pairs and test whether their key comparison returns one.
int Functionf229a0(void* context, Nodef229a0* left, Nodef229a0* right, bool* accepted)
{
    if (acceptf229a0(context, left, right)) {
        *accepted = true;
        if (comparef229a0(left->entry, left->entry->key, right->entry->key) == 1)
            return true;
    }
    return false;
}
