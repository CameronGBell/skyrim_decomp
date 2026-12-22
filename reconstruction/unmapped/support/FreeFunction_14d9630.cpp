// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14d9630 Function14d9630
// Adapted bodies: none.
#include "FreeFunction_14d9630.h"

// Copy the entries at the same index from two parallel tables.
void Function14d9630(const Tables14d9630* tables, unsigned index, Entry14d9630* first, Entry14d9630* second)
{
    Copy14d9630(first, &tables->first[index]);
    Copy14d9630(second, &tables->second[index]);
}
