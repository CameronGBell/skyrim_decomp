// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14040e0 Function14040e0
// CI hash: 0x14040e0 ?Function14040e0@@YAPEAURecord14040e0@@PEAXPEBU1@1PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_14040e0.h"

// Copy records forward and return the end of the destination range.
Record14040e0* Function14040e0(void*, const Record14040e0* first, const Record14040e0* last, Record14040e0* output)
{
    while (first != last) {
        *output++ = *first++;
    }
    return output;
}
