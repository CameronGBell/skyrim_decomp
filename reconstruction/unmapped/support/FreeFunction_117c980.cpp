// Source exposure: mixed (the permitted sibling reconstruction through thirdparty/scaleform/HeapRoot_117ce90.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; lock wrapper reused from thirdparty/scaleform/HeapRoot_117ce90.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x117c980 Function117c980
// Adapted bodies: through thirdparty/scaleform/HeapRoot_117ce90.h (see its header for full attribution); Function117c980 itself is original.
#include "FreeFunction_117c980.h"

// Allocates and initializes a Scaleform memory heap and its engine from the root bookkeeper.
Heap_117c980* Function117c980(HeapRoot_117c980* a_self, const char* a_name, void* a_owner, const HeapDesc_117c980* a_desc)
{
    {
        Scaleform::LockSafe::Locker lock(&a_self->rootLock888);
    }

    const std::size_t selfSize = (sizeof(Heap_117c980) + std::strlen(a_name) + 1 + 0x1Fu) & ~std::size_t(0x1Fu);
    void* const mem = a_self->bookkeeper230.Alloc(selfSize);
    if (!mem) {
        return nullptr;
    }

    std::uint32_t flags = 0;
    if (a_desc->flags00 & 2u) {
        flags |= 0x10u;
    }
    if ((a_desc->flags00 & 4u) == 0) {
        flags |= 0x20u;
    }
    Heap_117c980* const heap = new (mem) Heap_117c980();

    Scaleform::SysAllocPaged* const alloc = a_self->GetSysAlloc(a_desc->arena38);
    HeapEngine_117c980* const engine = new (heap->engineStorageD8) HeapEngine_117c980(
        alloc, heap, flags, a_desc->minAlign08, a_desc->granularity10, a_desc->reserve18,
        a_desc->threshold20, a_desc->limit28);
    if (!engine->valid6EA) {
        a_self->bookkeeper230.Free(heap, selfSize);
        return nullptr;
    }

    heap->selfSize18 = selfSize;
    heap->refCount20 = 1;
    heap->owner30 = 0;
    heap->desc38 = *a_desc;
    heap->owner78 = a_owner;
    heap->name80 = static_cast<char*>(mem) + sizeof(Heap_117c980);
    heap->useLocksC0 = (a_desc->flags00 & 1u) == 0;
    heap->trackDebugInfoC1 = (a_desc->flags00 & 0x10u) == 0;
    heap->engineC8 = engine;
    std::memcpy(heap->name80, a_name, std::strlen(a_name) + 1);
    return heap;
}
