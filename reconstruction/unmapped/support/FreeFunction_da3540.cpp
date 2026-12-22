// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xda3540 Functionda3540
// CI hash: 0xda3540 ?Functionda3540@@YAXPEAUValueda3540@@PEAX0@Z
// Adapted bodies: none.
#include "FreeFunction_da3540.h"

// Replace the left value with the numeric product after releasing any owned data.
void Functionda3540(Valueda3540* left, void* context, Valueda3540* right)
{
    double product = ToNumberda3540(right, context);
    product *= ToNumberda3540(left, context);
    if (left->tag >= 5)
        Releaseda3540(left);
    left->number = product;
    left->tag = 3;
}
