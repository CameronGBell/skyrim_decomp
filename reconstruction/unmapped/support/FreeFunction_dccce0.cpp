// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdccce0 Functiondccce0
// Adapted bodies: none.
#include "FreeFunction_dccce0.h"

// Assign both references, retaining incoming records before dropping the old ones.
extern "C" Pair_dccce0* Functiondccce0(Pair_dccce0* dest, const Pair_dccce0* source)
{
    auto* first = source->first;
    ++first->refs;
    auto* previous = dest->first;
    if (--previous->refs == 0) {
        destroy_dccce0(previous);
    }
    dest->first = first;

    if (auto* incoming = source->second) {
        incoming->refs = (incoming->refs + 1) & 0x8fffffff;
    }
    if (auto* old = dest->second) {
        if (old->refs & 0x03ffffff) {
            --old->refs;
            update_dccce0(old);
        }
    }
    dest->second = source->second;
    return dest;
}
