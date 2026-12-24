// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8d1e80 Function8d1e80
// Adapted bodies: none.
#include "FreeFunction_8d1e80.h"

// Save the previous block in reserved storage and install the prepared block.
void Function8d1e80(const Input_8d1e80* input, Context_8d1e80* context)
{
    Replace_8d1e80(input, context);
    Finish_8d1e80(context, 0);
}
