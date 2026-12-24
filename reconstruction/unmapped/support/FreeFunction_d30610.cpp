// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the compared function.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xd30610 ReleaseValuesd30610
// CI hash: 0xd30610 ?ReleaseValuesd30610@@YAXPEAUValueArrayd30610@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_d30610.h"

// Destroys the values, last one first, and frees their block.
void ReleaseValuesd30610(ValueArrayd30610* array)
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
