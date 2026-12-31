// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1256c80 Function1256c80
// CI hash: 0x1256c80 ?Function1256c80@@YA_NPEBUObj_1256c80@@PEBD@Z
// Adapted bodies: none
#include "FreeFunction_1256c80.h"

// Guess: says if a name is in the object's list; without a list every name is.
bool Function1256c80(const Obj_1256c80* a_obj, const char* a_name)
{
    if (a_obj->names) {
        return a_obj->names->Contains12b83c0(a_name);
    }
    return true;
}
