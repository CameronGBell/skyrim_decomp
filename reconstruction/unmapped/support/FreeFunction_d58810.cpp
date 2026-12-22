// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// 0xd58810 Functiond58810
// Adapted bodies: none
#include "FreeFunction_d58810.h"

void Functiond58810()
{
    Objd58810* obj = Getd606c0();
    if (obj != nullptr) {
        if (obj->child320 != nullptr) {
            obj->child320->Calle06d90();
        }
        obj->Calld35d50();
        obj->state118->flags25E0 |= 0x400u;
    }
}
