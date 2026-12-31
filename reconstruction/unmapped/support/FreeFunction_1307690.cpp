// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the image has the same code as 0x13077e0, whose merged unit this follows.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1307690 Function1307690
// CI hash: 0x1307690 ?Function1307690@@YAXPEAUObj_13077e0@@@Z
// Adapted bodies: Function1307690 from Function13077e0 (reconstruction/unmapped/support/FreeFunction_13077e0.cpp).
#include "FreeFunction_1307690.h"

// Destroys the object, if there is one, and gives its memory back.
void Function1307690(Obj_13077e0* a_self)
{
    if (a_self != nullptr) {
        a_self->~Obj_13077e0();
        FreeBlock_13077e0(a_self);
    }
}
