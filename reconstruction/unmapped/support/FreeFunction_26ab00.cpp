// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x26ab00 Function26ab00
// Adapted bodies: none
#include "FreeFunction_26ab00.h"

// Zeroes fields at offsets 0x94..0xAB, calls Function26ab40, and returns a_obj.
State26ab00* Function26ab00(State26ab00* a_obj)
{
    a_obj->field94 = 0u;
    a_obj->field98 = 0u;
    a_obj->field9C = 0u;
    a_obj->fieldA0 = 0u;
    a_obj->fieldA4 = 0u;
    a_obj->fieldA8 = 0u;
    Function26ab40(a_obj);
    return a_obj;
}
