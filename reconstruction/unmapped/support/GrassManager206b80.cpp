// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x206b80 GrassManager206b80::~GrassManager206b80
// CI hash: 0x206b80 ??1GrassManager206b80@@QEAA@XZ
// 0x2089d0 GrassManager206b80::Clear
// CI hash: 0x2089d0 ?Clear@GrassManager206b80@@AEAAXXZ
// Adapted bodies: none
#include "GrassManager206b80.h"

namespace
{
// The allocation context the grass works in.
constexpr std::uint32_t kGrassMemoryContext = 0x22;

// Returns the work buffer to the process allocator.
// noexcept: the target exception data has a terminate state covering the allocator call.
inline void FreeGrassBuffer(void* a_buffer) noexcept
{
    if (a_buffer) {
        MemoryManager::Instance().Deallocate(a_buffer, false);
    }
}
}

// Takes the grass out of the scene and forgets every kind of it.
void GrassManager206b80::Clear()
{
    const AutoMemContext context(kGrassMemoryContext);
    grassNode->DetachAllChildren();
    const BSWriteLockGuard guard(typesLock);
    HashMapDeleter         functor;
    types.Clear(functor, true);
}

// Clears the grass and frees the work buffer; the members then release what they hold.
GrassManager206b80::~GrassManager206b80()
{
    const AutoMemContext context(kGrassMemoryContext);
    Clear();
    FreeGrassBuffer(buffer);
}
