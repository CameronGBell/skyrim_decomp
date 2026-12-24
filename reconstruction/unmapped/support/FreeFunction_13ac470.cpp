// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13ac470 Function13ac470
// Adapted bodies: none.
#include "FreeFunction_13ac470.h"

// Prepare the buffer and report whether processing produced a nonzero result.
bool Function13ac470(void* context, void* input, Buffer_13ac470* buffer)
{
    Prepare_13ac470(buffer, Measure_13ac470(context, input));
    unsigned result = 0;
    Process_13ac470(context, buffer->first == buffer->limit ? buffer->storage : buffer->first, input, &result);
    return result != 0;
}
