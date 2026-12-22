// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x89b6a0 Function89b6a0
// Adapted bodies: none.
#include "FreeFunction_89b6a0.h"

// Read two triples and a final scalar in four-byte units.
void Function89b6a0(Record_89b6a0* record, void* input)
{
    Read_89b6a0(input, record->first, sizeof(record->first), sizeof(unsigned));
    Read_89b6a0(input, record->second, sizeof(record->second), sizeof(unsigned));
    Read_89b6a0(input, &record->value, sizeof(record->value), sizeof(unsigned));
}
