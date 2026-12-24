// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd83600 Functiond83600
// Adapted bodies: none.
#include "FreeFunction_d83600.h"

// Wait for the gate to become ready when the count is at most one.
void Functiond83600(Contextd83600* context)
{
    if (context->count <= 1)
        context->gate->waitUntilReadyd83600();
}
