// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7bd4a0 Function7bd4a0
// Adapted bodies: none.
#include "FreeFunction_7bd4a0.h"

// Transfer the three fields in order and finish processing the record.
void Function7bd4a0(Record_7bd4a0* record, void* stream)
{
    Transfer_7bd4a0(stream, &record->fields[0], 4, 4);
    Transfer_7bd4a0(stream, &record->fields[1], 4, 4);
    Transfer_7bd4a0(stream, &record->fields[2], 4, 4);
    Finish_7bd4a0(stream, record);
}
