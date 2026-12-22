// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1090fa0 Function1090fa0
// Adapted bodies: none
#include "FreeFunction_1090fa0.h"

// Invoke 0x1093370 and copy inner10->value30 into out->value08 when present.
void Function1090fa0(Obj1090fa0* a_obj, Out1090fa0* a_out)
{
    Function1093370(a_obj, a_out);
    Inner1090fa0* inner = a_obj->inner10;
    a_out->value08 = (inner != nullptr) ? inner->value30 : nullptr;
}
