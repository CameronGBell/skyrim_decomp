// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8ccd60 Function8ccd60
// Adapted bodies: none.
#include "FreeFunction_8ccd60.h"

// Write the base record, a copy of its ID, three values and the trailing data.
void Function8ccd60(Record8ccd60* record, Stream8ccd60* stream)
{
    WriteBase8ccd60(record, stream);
    {
        unsigned id = record->id;
        WriteId8ccd60(stream, &id, 0);
    }
    WriteBlock8ccd60(stream, record->values, sizeof(record->values), sizeof(unsigned), 0);
    WriteTail8ccd60(record->tail, stream);
}
