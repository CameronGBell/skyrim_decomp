// Source exposure: mixed (the pinned image listing; reconstruction/bshavok/hkHeapArray_b96a60.h and what it includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4e440 Ownerb4e440::~Ownerb4e440
// CI hash: 0xb4e440 ??1Ownerb4e440@@UEAA@XZ
// Adapted bodies: none.
#include "Ownerb4e440_b4e440.h"

// Empties the array and gives its storage back, then runs the base destructor.
Ownerb4e440::~Ownerb4e440()
{
    unk110.ClearAndDeallocate();
}
