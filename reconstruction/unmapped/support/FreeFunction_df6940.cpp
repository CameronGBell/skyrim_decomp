// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf6940 Functiondf6940
// Adapted bodies: none.
#include "FreeFunction_df6940.h"

// Copy a non-null string into the resized buffer and mark the text as changed.
void Functiondf6940(Textdf6940* text, const char* source, std::uint64_t length)
{
    if (!source)
        return;

    if (length == UINT64_MAX)
        length = measuredf6940(source);

    resizedf6940(text->buffer, length + 1);
    copydf6940(text->buffer->data, length + 1, source, length);
    text->flags |= 1;
}
