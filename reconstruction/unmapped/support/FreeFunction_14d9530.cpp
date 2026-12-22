// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14d9530 Function14d9530
// CI hash: 0x14d9530 ?Function14d9530@@YAXPEBUPairTable14d9530@@IPEAUString14d9530@@1@Z
// Adapted bodies: none.

#include "FreeFunction_14d9530.h"

// Copy the two strings at the same index in the parallel arrays.
void Function14d9530(const PairTable14d9530* table, unsigned index,
                     String14d9530* left, String14d9530* right)
{
    Copy14d9530(left, &table->first[index]);
    Copy14d9530(right, &table->second[index]);
}
