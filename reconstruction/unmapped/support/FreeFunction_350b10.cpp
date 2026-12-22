// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x350b10 Function350b10
// Adapted bodies: none
#include "FreeFunction_350b10.h"

// Builds a stack parameter block with value and mode 0x13, then dispatches Helper104d6b0 on the result of virtual slot 112.
void Function350b10(Target350b10* target, float value)
{
    Params350b10 params;
    params.value10 = value;
    params.ptr00 = nullptr;
    params.mode0C = 0x13u;
    params.flag08 = true;
    Helper104d6b0(target->Slot380(), &params, &Helper36c9d0);
}
