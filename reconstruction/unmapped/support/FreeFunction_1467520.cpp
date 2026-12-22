// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1467520 Function1467520
// CI hash: 0x1467520 ?Function1467520@@YAPEAUView1467520@@PEAU1@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_1467520.h"

// Drop the first two characters or return an empty view for short inputs.
View1467520* Function1467520(View1467520* result, const View1467520* input)
{
    const size_t length = input->size1467520;
    if (length < 3) {
        result->data1467520 = g_empty1467520;
        result->size1467520 = length1467520(g_empty1467520);
    } else {
        result->data1467520 = input->data1467520 + 2;
        result->size1467520 = length - 2;
    }
    return result;
}
