// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf68d0 Functiondf68d0
// Adapted bodies: none.
#include "FreeFunction_df68d0.h"

// Size the buffer for the full string, convert the requested range and mark it updated.
void Functiondf68d0(Text_df68d0* text, const char* source, std::uint64_t length)
{
    if (!source)
        return;

    if (length == UINT64_MAX) {
        do {
            ++length;
        } while (source[length]);
    }

    Resize_df68d0(text->buffer, Count_df68d0(source, -1) + 1);
    Convert_df68d0(text->buffer->data, source, length);
    text->flags |= 1;
}
