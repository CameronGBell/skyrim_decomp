// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa75810 Functiona75810
// Adapted bodies: none.
#include "FreeFunction_a75810.h"

// Peek at the next byte, putting it back if a read was needed.
int Functiona75810(Streama75810* stream)
{
    if (cursora75810(stream) && cursora75810(stream) < limita75810(stream))
        return *cursora75810(stream);

    int value = stream->ops->read(stream);
    if (value == -1)
        return -1;
    stream->ops->putBack(stream, value);
    return value;
}
