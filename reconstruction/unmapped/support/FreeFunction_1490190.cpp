// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1490190 Function1490190
// Adapted bodies: none.
#include "FreeFunction_1490190.h"

// Copy an indexed value and its associated context into the output pair.
void Function1490190(Pair1490190* output, const Table1490190* table, unsigned index)
{
    memcpy_s(&output->value, sizeof(double), &table->values[index], sizeof(double));
    output->context = table->contexts[index + 1];
}
