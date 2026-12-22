// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14dd1e0 Function14dd1e0
// Adapted bodies: none.
#include "FreeFunction_14dd1e0.h"

// Destroy the owned array and clear the caller's pointer.
void Function14dd1e0(Element_14dd1e0** elements)
{
    if (*elements) {
        delete[] *elements;
        *elements = nullptr;
    }
}
