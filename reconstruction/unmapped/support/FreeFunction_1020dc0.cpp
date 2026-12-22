// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1020dc0 Function1020dc0
// CI hash: 0x1020dc0 ?Function1020dc0@@YAHPEAUContext1020dc0@@IPEAX11@Z
// Adapted bodies: none.
#include "FreeFunction_1020dc0.h"

// Validate the count and buffers, then advance the state on successful configuration.
int Function1020dc0(Context1020dc0* context, unsigned count, void* input, void* output, void* options)
{
    if (count < 1 || count > 99 || !input || !output)
        return static_cast<int>(0x80070057u);

    int result = Configure1020dc0(context, count, input, 1, output, options);
    if (result < 0)
        return result;

    context->state = 2;
    return 0;
}
