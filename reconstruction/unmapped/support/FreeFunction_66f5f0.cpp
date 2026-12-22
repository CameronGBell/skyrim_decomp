// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x66f5f0 Function66f5f0
// Adapted bodies: none.
#include "FreeFunction_66f5f0.h"

// Apply the excess count for category three and refresh the counter if it grew.
void Function66f5f0()
{
    const int previous = adjust66f5f0(&counter66f5f0, 0);
    const int current = count66f5f0(context66f5f0, select66f5f0(3));
    if (current > previous) {
        adjust66f5f0(&counter66f5f0, current - previous);
        refresh66f5f0(&counter66f5f0);
    }
}
