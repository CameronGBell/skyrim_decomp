// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1453f00 Function1453f00
// Adapted bodies: none.
#include "FreeFunction_1453f00.h"

// Try the direct lookup and invoke the fallback if the output stays empty.
void Function1453f00(void* context, Owner_1453f00* owner, void** output, void* argument, int mode)
{
    Request_1453f00 request{g_descriptor_1453f00, context, output, argument};
    *output = nullptr;
    Try_1453f00(context, owner, output, argument, mode);
    if (!*output)
        Fallback_1453f00(&request, g_name_1453f00, Callback_1453f00, owner->storage, false, false);
}
