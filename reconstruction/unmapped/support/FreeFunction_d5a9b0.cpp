// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: reconstruction from the compared function; a twin of 0xd30610 (unmapped/support/FreeFunction_d30610.cpp)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, the same as that of its twin 0xd30610 (unmapped/support/FreeFunction_d30610.cpp)
// 0xd5a9b0 ReleaseValuesd5a9b0
// CI hash: 0xd5a9b0 ?ReleaseValuesd5a9b0@@YAXPEAUValueArrayd30610@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_d5a9b0.h"

// Destroys the values, last one first, and frees their block.
void ReleaseValuesd5a9b0(ValueArrayd30610* array)
{
    std::size_t count = array->size;
    GASValue* last = array->data + count - 1;
    while (count) {
        last->~GASValue();
        --last;
        --count;
    }
    gGlobalHeap->Free(array->data);
}
