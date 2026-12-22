// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8a1190 Function8a1190
// Adapted bodies: none.
#include "FreeFunction_8a1190.h"

// Save both entries followed by the four-byte value.
void Function8a1190(const Record8a1190* record, void* buffer)
{
    SaveEntry8a1190(&record->first, buffer);
    SaveEntry8a1190(&record->second, buffer);
    WriteValue8a1190(buffer, &record->value, 4, 4, 0);
}
