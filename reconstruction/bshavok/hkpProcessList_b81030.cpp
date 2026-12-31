// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb81030 hkpProcessList::AddHandler
// CI hash: 0xb81030 ?AddHandler@hkpProcessList@@QEAAXPEAX0H@Z
// Adapted bodies: none
#include "hkpProcessList_b81030.h"

// Adds a handler at the end.
void hkpProcessList::AddHandler(void* a_object, void* a_data, std::int32_t a_kind)
{
    HandlerEntry& entry = handlers.ExpandOne(g_containerHeapAllocator);
    entry.object = a_object;
    entry.data = a_data;
    entry.kind = a_kind;
}
