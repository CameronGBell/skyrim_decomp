// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14c9760 Function14c9760
// Adapted bodies: none.
#include "FreeFunction_14c9760.h"

// Copy the selected value and its associated link into the result.
void Function14c9760(Result14c9760* result, const Table14c9760* table, unsigned index)
{
    memcpy_s(&result->value, sizeof(result->value), &table->values[index], sizeof(result->value));
    result->link = table->links[index + 1];
}
