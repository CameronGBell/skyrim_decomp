// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7a1660 Function7a1660
// Adapted bodies: none.
#include "FreeFunction_7a1660.h"

// Submit a request while holding both temporary handles.
void Function7a1660(void* owner, const void* first, const void* second, void* context)
{
    Request_7a1660 request{first, second, context, 0x100};
    Submit_7a1660(owner, &request);
}
