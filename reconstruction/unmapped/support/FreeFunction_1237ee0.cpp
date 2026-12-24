// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1237ee0 Function1237ee0
// Adapted bodies: none.
#include "FreeFunction_1237ee0.h"

// Format the record and its coordinates, using zero for an absent identifier.
void Function1237ee0(const Record_1237ee0* record, char* output, unsigned capacity)
{
    const unsigned id = record->id ? *record->id : 0;
    Format_1237ee0(output, capacity, g_format_1237ee0,
        id, record->code, record->value,
        record->x, record->y, record->z);
}
