// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1422a0 Function1422a0
// CI hash: 0x1422a0 ?Function1422a0@@YAPEAUElement1422a0@@PEAU1@00@Z
// Adapted bodies: none.
#include "FreeFunction_1422a0.h"

// Rotate two adjacent ranges and return the new position of the first element.
Element1422a0* Function1422a0(Element1422a0* first, Element1422a0* middle, Element1422a0* last)
{
    Reverse1422a0(first, middle);
    Reverse1422a0(middle, last);
    Reverse1422a0(first, last);
    return first + (last - middle);
}
