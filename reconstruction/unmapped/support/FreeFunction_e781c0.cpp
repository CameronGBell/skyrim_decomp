// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe781c0 Functione781c0
// Adapted bodies: none.
#include "FreeFunction_e781c0.h"

// Initialises the object fields and clears the tail before running InitializeTail_e781c0.
Obj_e781c0* Functione781c0(Obj_e781c0* a_obj, float a_c, float a_d, std::int32_t a_a, std::int32_t a_b, std::int32_t a_e)
{
    a_obj->tail18.Clear_e781c0();
    a_obj->field04 = a_b;
    a_obj->field08 = a_e;
    a_obj->field0C = a_c;
    a_obj->field10 = a_d;
    a_obj->field00 = a_a;
    InitializeTail_e781c0(&a_obj->tail18, 0);
    return a_obj;
}
