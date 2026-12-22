// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14a45c0 Function14a45c0
// Adapted bodies: none.
#include "FreeFunction_14a45c0.h"

// Process the payload and supply a default output unless the mode produces its own.
extern "C" bool Function14a45c0(Request14a45c0* request, void* output)
{
    if ((request->flags & 3) == 3) {
        return ProcessInto14a45c0(request->payload, request->source, output);
    }

    bool result = Process14a45c0(request->payload, request->source);
    Assign14a45c0(output, DefaultValue14a45c0());
    return result;
}
