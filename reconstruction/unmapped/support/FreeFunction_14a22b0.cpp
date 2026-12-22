// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14a22b0 Function14a22b0
// Adapted bodies: none.
#include "FreeFunction_14a22b0.h"

// Construct a record of kind two and populate its value from the source.
Record14a22b0 Function14a22b0(const void* source)
{
    Record14a22b0 result;
    result.kind = 2;
    Set14a22b0(&result.value, source, 0);
    return result;
}
