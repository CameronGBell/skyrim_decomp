// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1599660 Function1599660
// Adapted bodies: none
#include "FreeFunction_1599660.h"

// Invokes callback108 on the target field returned by Get15999d0, then clears callback108.
void Function1599660(Obj1599660* a_obj)
{
    if (a_obj->callback108 != nullptr) {
        Target1599660* target = a_obj->Get15999d0();
        a_obj->callback108(&target->target6b8);
        a_obj->callback108 = nullptr;
    }
}
