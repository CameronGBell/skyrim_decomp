// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x141b640 Function141b640
// Adapted bodies: none.
#include "FreeFunction_141b640.h"

// Apply a temporary action to the output and release its owned object.
void* Function141b640(Wrapper_141b640* wrapper, void* result, void* source,
    const Argument_141b640* argument, void* first, void* second)
{
    Apply_141b640(wrapper->owner, result, wrapper->Build_141b640(source, *argument, first, second));
    return result;
}
