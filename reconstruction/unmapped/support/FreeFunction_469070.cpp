// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x469070 Function469070
// Adapted bodies: none.
#include "FreeFunction_469070.h"

// Dispatch the saved item and context with the current flag and request arguments.
void Function469070(void* const* item, const Request469070* request)
{
    auto* context = request->context;
    auto* value = *item;
    bool flag = Query469070();
    Dispatch469070(context, value, context, request->first, request->second, flag);
}
