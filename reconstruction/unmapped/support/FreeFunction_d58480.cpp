// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd58480 Functiond58480
// Adapted bodies: none
#include "FreeFunction_d58480.h"

// Obtains the global object via HelperD606c0, clears ptr24E0 on the subobject returned by virtual slot 21, and tail-calls HelperD599d0.
void Functiond58480()
{
    ObjD58480* obj = HelperD606c0();
    if (obj != nullptr) {
        SubD58480* sub = obj->SlotA8();
        sub->ptr24E0 = nullptr;
        HelperD599d0(obj, sub);
    }
}
