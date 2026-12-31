// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing and the merged project unit credited below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: Request setup and Dispatch15943b0 follow unmapped/support/FreeFunction_15947b0.cpp (this project, CC0-1.0).
// 0x15943b0 Function15943b0
// CI hash: 0x15943b0 ?Function15943b0@@YAXAEAUContext_15947b0@@IIPEBE@Z
#include "FreeFunction_15943b0.h"

// Send dimensions first, then blocks of four-byte pixels. Only length bytes of each block are populated.
void Function15943b0(Context_15947b0& a_queue, std::uint32_t a_width, std::uint32_t a_height, const std::uint8_t* a_data)
{
    Dimensions15943b0 dimensions(a_width, a_height);
    Dispatch15943b0(a_queue, dimensions);
    std::size_t remaining = a_width * a_height * 4u;
    std::size_t offset = 0;
    while (remaining) {
        const std::size_t amount = remaining > sizeof(Chunk15943b0::data) ? sizeof(Chunk15943b0::data) : remaining;
        Chunk15943b0 chunk(offset, amount);
        Copy15943b0(chunk.data, sizeof(chunk.data), a_data + offset, amount);
        Dispatch15943b0(a_queue, chunk);
        offset += amount;
        remaining -= amount;
    }
}
