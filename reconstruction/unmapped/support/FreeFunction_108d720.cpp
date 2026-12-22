// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x108d720 Function108d720
// Adapted bodies: none
#include "FreeFunction_108d720.h"

// Increments refCount40 and invokes OnFirstRef then PostActivate on the transition from zero.
void Function108d720(Obj_108d720* a_obj)
{
    if (a_obj->refCount40++ == 0) {
        a_obj->OnFirstRef();
        a_obj->PostActivate();
    }
}
