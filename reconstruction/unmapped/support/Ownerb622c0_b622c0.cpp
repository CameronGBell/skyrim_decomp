// Source exposure: mixed (the pinned image listing; reconstruction/bshavok/hkHeapArray_b96a60.h and what it includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb4e440 (unmapped/support/Ownerb4e440_b4e440): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb622c0 Ownerb622c0::~Ownerb622c0
// CI hash: 0xb622c0 ??1Ownerb622c0@@UEAA@XZ
// Adapted bodies: none.
#include "Ownerb622c0_b622c0.h"

// Empties the array and gives its storage back, then runs the base destructor.
Ownerb622c0::~Ownerb622c0()
{
    unk1A0.ClearAndDeallocate();
}
