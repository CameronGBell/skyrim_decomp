// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15cf950 Function15cf950
// CI hash: 0x15cf950 ?Function15cf950@@YAXPEAUBuffer_15cf950@@@Z
// Adapted bodies: none.
#include "FreeFunction_15cf950.h"

// Append each registered pointer, growing the buffer when it fills.
void Function15cf950(Buffer_15cf950* buffer)
{
    for (std::uint32_t i = 0; i < count_15cf950; ++i) {
        void** entry = &entries_15cf950[i];
        if (buffer->limit != buffer->end) {
            *buffer->end = *entry;
            ++buffer->end;
        } else {
            Insert_15cf950(buffer, buffer->end, entry);
        }
    }
}
