// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xecba30 Functionecba30
// Adapted bodies: none.
#include "FreeFunction_ecba30.h"

// Forward a permitted transfer at the adjusted offset and remember the buffer on success.
int Functionecba30(View_ecba30* view, void* buffer, unsigned long long size, unsigned long long offset)
{
    auto* stream = view->stream;
    if (stream->flags & 1)
        return 8;

    auto absolute = view->base + offset;
    int result = stream->slots->transfer(stream, buffer, size, absolute);
    if (!result)
        view->buffer = buffer;
    return result;
}
