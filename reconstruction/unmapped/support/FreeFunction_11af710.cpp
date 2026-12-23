// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x11af710 Function11af710
// CI hash: 0x11af710 ?Function11af710@@YAXPEAUReader11af710@@@Z
// Adapted bodies: none.
#include "FreeFunction_11af710.h"

// Read the remaining PNG signature and flag a short prefix.
void Function11af710(Reader11af710* reader)
{
    constexpr unsigned char highBitMarker = 0x89;
    constexpr unsigned char endOfFile = 0x1a;
    unsigned char signature[8] = { highBitMarker, 'P', 'N', 'G', '\r', '\n', endOfFile, '\n' };
    const unsigned offset = reader->consumed11af710;
    read11af710(reader, signature + offset, sizeof(signature) - offset);
    if (reader->consumed11af710 < 3)
        reader->flags11af710 |= 0x1000;
}
