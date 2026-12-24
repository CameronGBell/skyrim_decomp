// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8bd120 Function8bd120
// CI hash: 0x8bd120 ?Function8bd120@@YAXPEAURecord8bd120@@PEAUReader8bd120@@@Z
// Adapted bodies: none.
#include "FreeFunction_8bd120.h"

// Replace the retained object if it changed, then read the three values.
void Function8bd120(Record8bd120* record, Reader8bd120* reader)
{
    Object8bd120* next = ReadObject8bd120(reader);
    Object8bd120* old = record->object;
    if (old != next) {
        if (next) {
// Retain the new shared object atomically.
            _InterlockedIncrement(&next->references);
        }
        record->object = next;
        if (old) {
// Only the last owner releases the old object.
        const long remaining = _InterlockedDecrement(&old->references);
            if (remaining == 0) {
                old->Release8bd120();
            }
        }
    }
    ReadValues8bd120(reader, record->values, sizeof(record->values), sizeof(unsigned));
}
