// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the merged 0x12f8690 (unmapped/support/FreeFunction_12f8690): same function on another class; class, table slots and callees read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1344860 Function1344860
// CI hash: 0x1344860 ?Function1344860@@YAPEAVCall1344860@@PEBQ6AXPEAX@ZPEBQEAX@Z
// Adapted bodies: Function1344860 from reconstruction/unmapped/support/FreeFunction_12f8690.cpp
#include "FreeFunction_1344860.h"

#include <new>

// Makes a call object on the library's heap from the function and the argument its parameters point at.
Call1344860* Function1344860(const Call1344860::Function* a_function, void* const* a_argument)
{
    return new (gGlobalAllocFn(sizeof(Call1344860))) Call1344860(*a_function, *a_argument);
}
