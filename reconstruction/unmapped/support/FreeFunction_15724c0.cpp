// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15724c0 Function15724c0
// Adapted bodies: none.
#include "FreeFunction_15724c0.h"

// Dispatch a temporary parameter set with three coordinates and a count of ten.
void Function15724c0(void* context, float x, float y, float z, void* a, void* b, void* c)
{
    Parameters15724c0 parameters(x, y, z);
    Dispatch15724c0(context, &parameters, a, b, c);
}
