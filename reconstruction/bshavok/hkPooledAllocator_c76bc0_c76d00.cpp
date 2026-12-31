// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community declarations, sibling symbol map and sibling sources through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc76d00 hkPooledAllocator_c76bc0::blockAlloc
// Adapted bodies: none.
#include "hkPooledAllocator_c76bc0_c76d00.h"

// Hand out an aligned piece of the pool or record a separate allocation for a large request.
void* hkPooledAllocator_c76bc0::blockAlloc(std::int32_t a_size)
{
    a_size = (a_size + 3) & ~3;
    if (a_size < 16) {
        a_size = RoundSize_c76d00(a_size);
    }

    const int alignment = a_size < 16 ? a_size : 16;
    const auto address = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(current));
    const int padding = ((address + alignment - 1) & ~(alignment - 1)) - address;
    used += a_size;
    peakUsed = peakUsed > used ? peakUsed : used;
    if (available >= padding + a_size) {
        current += padding;
        available -= padding;
        char* result = current;
        available -= a_size;
        current += a_size;
        return result;
    }

    if (a_size <= blockSize) {
        auto* block = static_cast<char*>(blockAllocator->BufAlloc(blockSize));
        allocated += blockSize;
        Append_c76d00<void*>(blocks, *arrayAllocator, block);
        const int spare = blockSize - a_size;
        if (spare > available) {
            available = spare;
            current = block + a_size;
        }
        return block;
    }

    void* result = largeAllocator->BufAlloc(a_size);
    allocated += a_size;
    largeBlocks.Insert_c78610(*arrayAllocator, reinterpret_cast<std::uint64_t>(result), a_size);
    return result;
}
