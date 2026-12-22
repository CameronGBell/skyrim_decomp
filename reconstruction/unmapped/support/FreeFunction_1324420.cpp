// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1324420 Function1324420
// Adapted bodies: none.
#include "FreeFunction_1324420.h"

// Initialize the destination with a single item and return it.
void* Function1324420(void* destination, void* first, void* second, void* item, void* context)
{
    Range1324420 range{ &item, 1 };
    Initialize1324420(destination, first, second, range, context);
    return destination;
}
