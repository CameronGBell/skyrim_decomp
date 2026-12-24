// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x39b810 Function39b810
// Adapted bodies: none.
#include "FreeFunction_39b810.h"

// Prepare and dispatch a request only while the context is active.
void Function39b810(Context_39b810* context, void* target, bool enabled)
{
    if (context->state == 1) {
        Scratch_39b810 scratch;
        Init_39b810(&scratch);
        Load_39b810(&scratch, context->source);
        Request_39b810 request{target, context->source, &scratch, enabled};
        Dispatch_39b810(context, &request);
    }
}
