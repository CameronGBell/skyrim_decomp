// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe00a40 Functione00a40
// Adapted bodies: none.
#include "FreeFunction_e00a40.h"

// Replace the buffered text and mark it as changed.
void Functione00a40(Text_e00a40* text, const char* source, std::size_t length)
{
    if (length == static_cast<std::size_t>(-1)) {
        length = Length_e00a40(source);
    }
    Clear_e00a40(&text->buffer);
    Append_e00a40(&text->buffer, source, length);
    text->flags |= 0x100;
}
