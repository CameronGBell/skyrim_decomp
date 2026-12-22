// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x62c110 Function62c110
// Adapted bodies: none
#include "FreeFunction_62c110.h"

// Deletes the pointed-to 8-byte Entry62c110 when non-null.
void Function62c110(Holder62c110* a_holder)
{
    Entry62c110* const entry = a_holder->entry;
    if (entry) {
        delete entry;
    }
}
