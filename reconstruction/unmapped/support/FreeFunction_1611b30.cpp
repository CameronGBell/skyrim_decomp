// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1611b30 Function1611b30
// Adapted bodies: none.
#include "FreeFunction_1611b30.h"

// Submit a nonempty request once and report the outcome.
bool Function1611b30(Request_1611b30* request)
{
    if (request->text.length > 0 && request->state != 1) {
        Select_1611b30(23);
        Submit_1611b30(request->text.data(), 0);
        Report_1611b30(3, g_success_1611b30);
        request->state = 1;
        request->pending = false;
        return true;
    }
    Report_1611b30(3, g_failure_1611b30);
    return false;
}
