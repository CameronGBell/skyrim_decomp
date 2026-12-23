// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe160f0 Functione160f0
// CI hash: 0xe160f0 ?Functione160f0@@YAHPEAUBuffere160f0@@H@Z
// Adapted bodies: none.
#include "FreeFunction_e160f0.h"

// Consume buffered bytes first and preserve partial progress if the stream fails.
int Functione160f0(Buffere160f0* buffer, int count)
{
    int consumed = 0;
    if (buffer->mode == 1) {
        int available = buffer->end - buffer->cursor;
        consumed = available >= count ? count : available;
        buffer->cursor += consumed;
        count -= consumed;
    }
    if (count) {
        auto* source = buffer->source;
        int skipped = source->ops->skip(source, count);
        if (skipped != -1) {
            consumed += skipped;
            buffer->cursor = 0;
            buffer->end = 0;
            buffer->position += skipped;
        } else if (consumed <= 0) {
            consumed = -1;
        }
    }
    return consumed;
}
