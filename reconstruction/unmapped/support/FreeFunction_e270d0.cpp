// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe270d0 Functione270d0
// Adapted bodies: none.
#include "FreeFunction_e270d0.h"

// Decode the length and hash the record in reverse, including its header.
unsigned Functione270d0(const Record_e270d0* record)
{
    const auto* data = record->data;
    const auto* cursor = data + 1;
    const unsigned width = ((data[0] >> 3) & 3) + 1;
    unsigned length = 0;
    unsigned shift = 0;
    for (unsigned i = 0; i < width; ++i) {
        length |= static_cast<unsigned>(*cursor++) << shift;
        shift += 8;
    }

    unsigned hash = 0;
    while (length) {
        hash = (hash * 33) ^ data[--length];
    }
    return hash;
}
