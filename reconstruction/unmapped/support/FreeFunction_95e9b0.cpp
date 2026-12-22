// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x95e9b0 Function95e9b0
// Adapted bodies: none.
#include "FreeFunction_95e9b0.h"

// Submit an empty request once and update the owner if available.
void Function95e9b0()
{
    if (g_finished95e9b0)
        return;

    Request95e9b0 request{};
    Submit95e9b0(g_key95e9b0, &request);
    if (!g_ready95e9b0)
        Prepare95e9b0();
    if (g_owner95e9b0)
        Update95e9b0(g_owner95e9b0);
    g_finished95e9b0 = true;
}
