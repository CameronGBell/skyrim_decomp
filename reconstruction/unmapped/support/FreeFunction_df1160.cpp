// 0xdf1160 Ownerdf1160::Ownerdf1160
// CI hash: 0xdf1160 ??0Ownerdf1160@@QEAA@_N@Z
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_df1160.h"

// Initialises the mesh store fields, binds the limit handler, and sets the default 8 MiB heap limit.
inline MeshStore_df1160::MeshStore_df1160(MemoryHeap_df1160* a_storeHeap) :
    heap(a_storeHeap),
    limit(kDefaultLimit),
    numEntries(0),
    totalSize(0),
    entryPool(),
    batchPool(),
    unkE0(1),
    unkE4(1),
    unkE8(true),
    unkE9(false),
    numEvicted(0),
    current(nullptr)
{
    limitHandler.store = this;
    heap->SetLimitHandler(&limitHandler);
    heap->SetLimit(limit);
}

// Creates a dedicated mesh-cache heap and allocates the auxiliary cache object and mesh store inside it.
Ownerdf1160::Ownerdf1160(bool a_debugHeap) :
    StateBase_df1160(0x10),
    heap18(nullptr),
    auxObj20(nullptr),
    meshStore28(nullptr),
    unk30(0)
{
    HeapDesc_df1160 desc(a_debugHeap ? 0x1000u : 0u);
    desc.heapId = 5;
    heap18 = g_globalHeap3275ae0->CreateHeap(g_meshCacheName_1a3bcc8, desc);
    void* const auxMem = AllocFromHeap_df1160(heap18, sizeof(Obje68510));
    auxObj20 = auxMem ? ::new (auxMem) Obje68510(heap18) : nullptr;
    meshStore28 = new (heap18) MeshStore_df1160(heap18);
}
