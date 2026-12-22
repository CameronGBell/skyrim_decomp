// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x57ce40 Function57ce40
// Adapted bodies: none.
#include "FreeFunction_57ce40.h"

// Invoke the installed callback and optionally dispatch the payload.
void Function57ce40(void* object, bool dispatch)
{
    if (g_callback_57ce40)
        g_callback_57ce40(object);
    if (dispatch)
        Dispatch_57ce40(g_context_57ce40, &g_source_57ce40->payload, 3, 0);
}
