// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb80f90 hkpProcessList::Add
// CI hash: 0xb80f90 ?Add@hkpProcessList@@QEAAXPEAX0H@Z
// Adapted bodies: none
#include "hkpProcessList_b80f90.h"

// Adds an entry; its order is the count so far.
void hkpProcessList::Add(void* a_object, void* a_data, std::int32_t a_kind)
{
    ProcessEntry& entry = entries.ExpandOne(g_containerHeapAllocator);
    entry.data = a_data;
    entry.kind = a_kind;
    entry.object = a_object;
    entry.order = numAdded;
    numAdded++;
}
