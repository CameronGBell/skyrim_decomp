// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3a5d10 Function3a5d10
// Adapted bodies: none.

#include "FreeFunction_3a5d10.h"

// Encode the record value and write three bytes if the initial check succeeds.
bool Function3a5d10(const Record3a5d10* record, Stream3a5d10** stream)
{
    const bool ready = Check3a5d10(record, stream);
    unsigned char encoded[3] = {0, 0, 0};
    Encode3a5d10(encoded, record->value);
    return ready && (*stream)->write(stream, sizeof(encoded), encoded) == 0;
}
