// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xebf800 Functionebf800
// CI hash: 0xebf800 ?Functionebf800@@YAIPEAUSourceebf800@@PEAXI1I@Z
// Adapted bodies: none.
#include "FreeFunction_ebf800.h"

// Process a nonempty buffer and apply optional context before returning the result.
unsigned Functionebf800(Sourceebf800* source, void* buffer, unsigned count, void* context, unsigned flags)
{
    if (!count)
        return 0;

    unsigned result = source->methods->process(source, buffer, count, context);
    if (context)
        Applyebf800(buffer, count, context, flags);
    return result;
}
