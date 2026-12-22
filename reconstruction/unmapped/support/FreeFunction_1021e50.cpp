// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1021e50 Function1021e50
// Adapted bodies: none.
#include "FreeFunction_1021e50.h"

// Initialize the service if needed and submit the data with processing enabled.
void Function1021e50(unsigned id, void* data)
{
    if (g_state1021e50 != 2)
        Initialize1021e50(&g_service1021e50, &g_state1021e50);
    Submit1021e50(&g_service1021e50, data, id, true);
}
