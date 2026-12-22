// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2428a0 Function2428a0
// Adapted bodies: none.
#include "FreeFunction_2428a0.h"

// Stop the service and process both identifiers before destroying it.
void Function2428a0()
{
    service_2428a0->Stop_2428a0();
    Reset_2428a0(service_2428a0, true);
    unsigned result;
    Query_2428a0(firstId_2428a0, &result);
    Query_2428a0(secondId_2428a0, &result);
    if (service_2428a0) {
        service_2428a0->Destroy_2428a0(0);
        service_2428a0 = nullptr;
    }
}
