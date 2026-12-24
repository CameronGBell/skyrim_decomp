// Source exposure: mixed (the pinned image listing; names from the included bshavok/hkHeapArray_b96a60.h and bshavok/hkArray.h, labelled there, CommonLibSSE-NG declarations among them).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11357f0 Owner11357f0::Function
// Adapted bodies: none.
// CI hash: 0x11357f0 ?Function@Owner11357f0@@QEAAHPEAX@Z
#include "Owner11357f0_11357f0.h"

// guess: has the helper fill a temporary heap array of 32-bit values, gives the array's storage back
// and returns the number of values the helper produced.
std::int32_t Owner11357f0::Function(void* a_arg)
{
    hkHeapArray<std::uint32_t> array;
    Callee11351a0(a_arg, 0, &array);
    std::int32_t result = array._size;
    array.ClearAndDeallocate();
    return result;
}