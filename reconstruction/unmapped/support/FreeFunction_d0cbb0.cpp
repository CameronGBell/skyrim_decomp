// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd0cbb0 Functiond0cbb0
// Adapted bodies: none.
#include "FreeFunction_d0cbb0.h"

// Computes a double via GetValD0E090, releases old payload if kind00 >= 5, stores val08, and sets kind00 to 3.
void Functiond0cbb0(ObjD0cbb0* a_obj)
{
    const double value = GetValD0E090(a_obj);
    if (a_obj->kind00 >= 5) {
        ReleaseD0CD70(a_obj);
    }
    a_obj->val08 = value;
    a_obj->kind00 = 3;
}
