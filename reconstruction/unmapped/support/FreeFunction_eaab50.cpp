// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeaab50 Functioneaab50
// Adapted bodies: none.
#include "FreeFunction_eaab50.h"

// Seek relative to the current position and report the actual displacement or failure.
int Functioneaab50(Stream_eaab50* stream, int distance)
{
    const auto before = stream->ops->position(stream);
    const auto after = stream->ops->seek(stream, distance, 1);
    if (before == -1 || after == -1)
        return -1;
    return static_cast<int>(after - before);
}
