// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x88f140 Function88f140
// Adapted bodies: none.
#include "FreeFunction_88f140.h"

// Replace the retained object before reading the values and tag.
void Function88f140(Record_88f140* record, Reader_88f140* reader)
{
    auto* incoming = ReadObject_88f140(reader);
    auto* old = record->object;
    if (old != incoming) {
        if (incoming) {
// Retain the shared object atomically.
            _InterlockedIncrement(&incoming->references);
        }
        record->object = incoming;
        if (old) {
// Release the previous reference atomically.
            long count = _InterlockedDecrement(&old->references);
            if (count == 0)
                old->release();
        }
    }
    ReadFields_88f140(reader, record->values, sizeof(record->values), 4);
    ReadFields_88f140(reader, &record->tag, sizeof(record->tag), 4);
}
