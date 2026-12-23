// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe037f0 Functione037f0
// Adapted bodies: none
#include "FreeFunction_e037f0.h"

// Zeroes fields, initializes sub20 via Functiond03aa0, sets tag00 to 0x200 and f08 to null, and returns a_obj.
Obje037f0* Functione037f0(Obje037f0* a_obj)
{
    a_obj->f10 = 0u;
    a_obj->f18 = nullptr;
    Functiond03aa0(&a_obj->sub20);
    a_obj->tag00 = 0u;
    a_obj->tag01 = 2u;
    a_obj->f08 = nullptr;
    return a_obj;
}
