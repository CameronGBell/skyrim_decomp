// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa753f0 Functiona753f0
// CI hash: 0xa753f0 ?Functiona753f0@@YAPEAUStreama753f0@@PEAU1@PEAD_K@Z
// Adapted bodies: none.
#include "FreeFunction_a753f0.h"

// Change the stream buffer and refresh the stream after a successful change.
Streama753f0* Functiona753f0(Streama753f0* stream, char* buffer, std::uint64_t size)
{
    if (!stream->handle)
        return nullptr;
    int mode = !buffer && !size ? 4 : 0;
    if (configurea753f0(stream->handle, buffer, mode, size))
        return nullptr;
    refresha753f0(stream, stream->handle, 1);
    return stream;
}
