// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x12fce70 IsReady_12fce70
// Adapted bodies: none
#include "FreeFunction_12fce70.h"

// Reports whether the global service exists and is still running.
bool IsReady_12fce70()
{
    const auto* service = g_serviceRoot12fc470;
    return service && service->context.started && !service->context.stopped;
}
