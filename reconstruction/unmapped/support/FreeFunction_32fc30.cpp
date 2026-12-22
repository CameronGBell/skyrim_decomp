// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x32fc30 Function32fc30
// Adapted bodies: none
#include <cstring>

#include "FreeFunction_32fc30.h"

// Forwards the double at a_val to variadic Helper90f1b0 when the thread flag is set, and returns true.
bool Function32fc30(void* a_unused0, void* a_unused1, void* a_unused2, const double* a_val)
{
    (void)a_unused0;
    (void)a_unused1;
    (void)a_unused2;
    if (g_tls32fc30) {
        Helper90f1b0(g_ctx32fc30, g_tag32fc30, *a_val);
    }
    return true;
}
