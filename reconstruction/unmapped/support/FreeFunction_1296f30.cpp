// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1296f30 Function1296f30
// CI hash: 0x1296f30 ?Function1296f30@@YAHPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_1296f30.h"

// Run a request with a local result slot or return five if the service is unavailable.
int Function1296f30(void* context)
{
    int result = 2;
    if (available_1296f30(g_service_1296f30)) {
        Request_1296f30 request;
        request.descriptor = g_descriptor_1296f30;
        request.result = &result;
        request.current = &request;
        finish_1296f30(submit_1296f30(context, &request));
        return result;
    }
    return 5;
}
