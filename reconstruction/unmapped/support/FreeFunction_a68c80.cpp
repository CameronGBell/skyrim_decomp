// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa68c80 Functiona68c80
// Adapted bodies: none
#include "FreeFunction_a68c80.h"

// When a_obj->target08 is non-null, builds a temporary via Function584b00 and forwards it to Functiona6d280.
void* Functiona68c80(Obja68c80* a_obj, const void* a_src)
{
    if (a_obj->target08 != nullptr) {
        Tempa68c80 temp;
        return Functiona6d280(a_obj->target08, Function584b00(&temp, a_src));
    }
    return nullptr;
}
