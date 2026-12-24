// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1275e80 Function1275e80
// Adapted bodies: none.
#include "FreeFunction_1275e80.h"

// Forward a copy of the input with the destination embedded in the context.
void Function1275e80(Context_1275e80* context, Input_1275e80 input, void* first, void* second)
{
    Dispatch_1275e80(context, input, first, second, &context->destination);
}
