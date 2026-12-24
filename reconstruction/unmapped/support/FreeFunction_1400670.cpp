// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1400670 Function1400670
// Adapted bodies: none.
#include "FreeFunction_1400670.h"

// Submit a fallback request if preparation leaves the result empty.
void Function1400670(void* context, Owner_1400670* owner, void** result, void* extra)
{
    Request_1400670 request{g_table_1400670, context, result, extra};
    Prepare_1400670(context, owner, result, extra);
    if (!*result)
        Submit_1400670(&request, g_key_1400670, Handle_1400670, &owner->field, true, false);
}
