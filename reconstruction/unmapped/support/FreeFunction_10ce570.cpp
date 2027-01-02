// Source exposure: mixed (the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x10ce570 Function10ce570
// Adapted bodies: none
#include "FreeFunction_10ce570.h"

void Function10ce570(FreeFunction10ce570Object* a_object, float a_scale)
{
    FreeFunction10ce570Entry1*& entries1 = a_object->entries1;
    FreeFunction10ce570Entry2*& entries2 = a_object->entries2;
    for (int32_t i = 0; i < a_object->count1; ++i) {
        entries1[i].value = _mm_mul_ps(entries1[i].value, _mm_set1_ps(a_scale));  // scales the packed vector
    }
    for (int32_t i = 0; i < a_object->count2; ++i) {
        entries2[i].value0 = _mm_mul_ps(entries2[i].value0, _mm_set1_ps(a_scale));  // scales the first packed vector
        entries2[i].value1 = _mm_mul_ps(entries2[i].value1, _mm_set1_ps(a_scale));  // scales the second packed vector
    }
}
