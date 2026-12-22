// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xca5500 Functionca5500
// Adapted bodies: none.
#include "FreeFunction_ca5500.h"

// Forward the request with the three optional arguments omitted.
void Functionca5500(void* context, void* source, void* target, void* options,
    unsigned first, unsigned second, unsigned third)
{
    Dispatch_ca5500(context, nullptr, source, nullptr, target, nullptr, options, first, second, third);
}
