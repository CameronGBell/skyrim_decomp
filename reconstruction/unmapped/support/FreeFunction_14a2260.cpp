// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14a2260 Function14a2260
// Adapted bodies: none.
#include "FreeFunction_14a2260.h"

// Create an active record and initialize its data.
Record14a2260 Function14a2260(const Data14a2260& source)
{
    Record14a2260 result;
    result.state = 1;
    Initialize14a2260(&result.data, source);
    return result;
}
