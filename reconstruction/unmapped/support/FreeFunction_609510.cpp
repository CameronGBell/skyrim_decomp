// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x609510 Function609510
// Adapted bodies: none.
#include "FreeFunction_609510.h"

// Maps the code returned by Helper60A920 to 7, 9, or 0.
std::int32_t Function609510()
{
    switch (Helper60A920()) {
    case 1:
    case 2:
    case 4:
        return 7;
    case 5:
    case 7:
        return 9;
    default:
        return 0;
    }
}
