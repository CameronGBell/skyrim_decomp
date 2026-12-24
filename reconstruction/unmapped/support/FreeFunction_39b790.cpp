// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x39b790 Function39b790
// Adapted bodies: none.
#include "FreeFunction_39b790.h"

// Dispatch a request with temporary source data only in mode one.
void Function39b790(Context39b790* context, void* argument, unsigned char flag)
{
    if (context->mode == 1) {
        Scratch39b790 scratch;
        initialize39b790(&scratch);
        populate39b790(&scratch, context->source);
        Request39b790 request{argument, context->source, &scratch, flag};
        dispatch39b790(context, &request);
    }
}
