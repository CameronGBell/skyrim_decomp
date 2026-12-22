// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa8f050 Functiona8f050
// Adapted bodies: none.
#include "FreeFunction_a8f050.h"

// Read once or skip repeated occurrences of code 12 when enabled.
void Functiona8f050(Readera8f050* reader, unsigned* code)
{
    if (reader->repeat) {
        do {
            ReadNexta8f050(reader, code);
        } while (*code == 12);
    } else {
        ReadNexta8f050(reader, code);
    }
}
