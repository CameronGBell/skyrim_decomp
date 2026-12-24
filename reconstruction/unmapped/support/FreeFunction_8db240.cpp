// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8db240 Function8db240
// Adapted bodies: none.
#include "FreeFunction_8db240.h"

// Read a versioned prefix followed by three fixed-width values.
void Function8db240(Record8db240* record, Reader8db240* reader)
{
    readPrefix8db240(record, reader);
    if (reader->methods->version(reader) >= 2)
        readExtra8db240(reader, &record->extra);

    readValue8db240(reader, &record->values[0], 4, 4);
    readValue8db240(reader, &record->values[1], 4, 4);
    readValue8db240(reader, &record->values[2], 4, 4);
}
