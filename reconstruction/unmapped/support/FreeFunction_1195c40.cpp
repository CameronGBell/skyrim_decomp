// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1195c40 Function1195c40
// CI hash: 0x1195c40 ?Function1195c40@@YAIPEAUStream1195c40@@@Z
// Adapted bodies: none.
#include "FreeFunction_1195c40.h"

// Measure the remaining length and restore the saved stream position.
unsigned Function1195c40(Stream1195c40* stream)
{
    const auto* position = stream->position;
    if (!position || position->status)
        return 0;

    const unsigned offset = position->offset;
    const unsigned end = stream->slots->Seek1195c40(stream, 0, 2);
    stream->slots->Seek1195c40(stream, offset, 0);
    return end - offset;
}
