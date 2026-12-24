// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x210b70 Function210b70
// Adapted bodies: none.
#include "FreeFunction_210b70.h"

// Copy the same range within both parallel rows.
extern "C" void Function210b70(Rows_210b70* rows, unsigned dst, unsigned src, unsigned count)
{
    if (src == dst || !count)
        return;

    const unsigned bytes = count * 8;
    Copy_210b70(&rows->first[dst], bytes, &rows->first[src], bytes);
    Copy_210b70(&rows->second[dst], bytes, &rows->second[src], bytes);
}
