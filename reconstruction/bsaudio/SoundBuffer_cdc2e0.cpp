// Source exposure: mixed (the pinned image listing; through AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcdc2e0 SoundBuffer_cdc2e0::Read
// CI hash: 0xcdc2e0 ?Read@SoundBuffer_cdc2e0@@QEAA_NAEAUSoundChunk@@@Z
// Adapted bodies: none
#include "SoundBuffer_cdc2e0.h"

// Reads the next whole blocks of a sound into a chunk; false when the sound is not ready or the read fails.
bool SoundBuffer_cdc2e0::Read(SoundChunk& a_chunk)
{
    AutoMemContext      context(0x2D);
    std::uint64_t       offset = position + a_chunk.offset;
    const std::uint32_t room = a_chunk.memory.capacity - 2 * stream->margin;
    std::uint64_t       size = room;
    // Only whole blocks are read.
    size -= size % blockSize;
    if (offset + size > stream->size) {
        size = stream->size - offset;
    }
    a_chunk.read = static_cast<std::uint32_t>(size);
    // NOTE: original quirk, the offset is cut to 32 bits although the call takes 64; a sound is never that long, as its size has 32.
    return Prepare() == 0 && !stream->busy && stream->Read(&a_chunk.memory, size, static_cast<std::uint32_t>(offset)) == 0;
}
