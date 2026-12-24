// Source exposure: mixed (the pinned image listing; reconstruction/bshavok/hkHeapArray_b96a60.h and what it includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1135780 (unmapped/support/Owner1135780_1135780): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1135860 Owner1135860::Function1135860
// CI hash: 0x1135860 ?Function1135860@Owner1135860@@QEAAHPEAX@Z
// Adapted bodies: none.
#include "Owner1135860_1135860.h"

// Lets the callee fill a temporary array, gives the count it filled back to the caller and frees the array.
std::int32_t Owner1135860::Function1135860(void* a_arg1)
{
    hkHeapArray<std::uint16_t> array;
    Callee1135390(this, a_arg1, 0, &array);
    std::int32_t count = array._size;
    array.ClearAndDeallocate();
    return count;
}
