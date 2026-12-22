// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12762e0 Function12762e0
// CI hash: 0x12762e0 ?Function12762e0@@YAXPEAUOwner_12762e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_12762e0.h"

// Release each element before freeing the allocated array and resetting its count.
void Function12762e0(Owner_12762e0* owner)
{
    auto& array = owner->array;
    auto* element = array.elements;
    if (element) {
        if (unsigned count = array.count) {
            unsigned long long remaining = count;
            do {
                ReleaseTail_12762e0(element->tail);
                ReleaseBase_12762e0(element);
                ++element;
            } while (--remaining);
        }
        FreeStorage_12762e0(&array);
        array.count = 0;
    }
}
