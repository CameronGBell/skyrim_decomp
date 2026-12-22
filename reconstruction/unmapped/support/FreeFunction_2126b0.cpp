// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2126b0 Function2126b0
// CI hash: 0x2126b0 ?Function2126b0@@YAPEAXPEBUInput2126b0@@@Z
// Adapted bodies: none.
#include "FreeFunction_2126b0.h"

// Submit the input position with a local copy of the default options.
void* Function2126b0(const Input2126b0* input)
{
// NOTE: The position is read before the null check, so callers must supply a valid input.
    Point2126b0 position = input->position;
    Options2126b0 options = g_options2126b0;
    if (input)
        return Submit2126b0(input->id, &position, &options);
    return nullptr;
}
