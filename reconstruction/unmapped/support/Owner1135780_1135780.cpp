// Source exposure: mixed (the pinned image listing; reconstruction/bshavok/hkHeapArray_b96a60.h and what it includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1135780 Owner1135780::Function1135780
// CI hash: 0x1135780 ?Function1135780@Owner1135780@@QEAAHPEAX@Z
// Adapted bodies: none.
#include "Owner1135780_1135780.h"

// Lets the callee fill a temporary array, gives the count it filled back to the caller and frees the array.
std::int32_t Owner1135780::Function1135780(void* a_arg1)
{
    hkHeapArray<std::uint16_t> array;
    Callee1134fa0(this, a_arg1, 0, &array);
    std::int32_t count = array._size;
    array.ClearAndDeallocate();
    return count;
}
