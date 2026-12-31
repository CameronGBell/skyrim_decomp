// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names; sibling names and declarations through hkTrackerTypeLayout.h; locations in the FNV and FO4 siblings, not opened).
// Code origin: from the pinned image listing; the block that is added follows the merged hkTrackerStringPtrLayoutHandler_ac6290, the steps that add an element the merged Sweep3Axisc10610.h (project code).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built without exceptions, as the merged handlers of this library show.
// 0xac6770 hkTrackerStringMapLayoutHandler_ac6770::AppendBlocks
// CI hash: 0xac6770 ?AppendBlocks@hkTrackerStringMapLayoutHandler_ac6770@@UEAAXAEBVhkTrackerTypeLayout@@AEAVhkTrackerLayoutCalculator@@PEAXPEBXAEAU?$hkTrackerArray@UhkTrackerBlock@@@@@Z
// Adapted bodies: the steps that add a block, from the merged hkTrackerStringPtrLayoutHandler::AppendBlocks (reconstruction/bshavok/hkTrackerStringPtrLayoutHandler_ac6290.cpp, project code, CC0-1.0); ConstructElements and ExpandOne_ac6770, from the merged Sweep3Axisc10610.h (reconstruction/bshavok/Sweep3Axisc10610.h, project code, MIT).
// map, cache, it, key, router, start, length, block, byteCount: GUESS(low)
#include "hkTrackerStringMapLayoutHandler_ac6770.h"

// Only a map that owns its keys adds memory: one block of characters for every key the tracker knows. guess: a block begins at the
// start of the memory block, which may lie before the text, and ends with the closing zero.
void hkTrackerStringMapLayoutHandler_ac6770::AppendBlocks(const hkTrackerTypeLayout& a_layout, hkTrackerLayoutCalculator& a_calculator, void* a_tracker, const void* a_object, hkTrackerArray<hkTrackerBlock>& a_blocks)
{
    if (a_layout.type->m_name == g_storageStringMapName) {
        const StorageStringMap_ac6770* const map = static_cast<const StorageStringMap_ac6770*>(a_object);
        const hkTrackerTypeTreeCache* const  cache = a_calculator.nodeCache;
        for (StorageStringMap_ac6770::Iterator it = map->GetIterator(); map->HasElement(it); it = map->GetNext(it)) {
            const char* const     key = map->GetKey(it);
            hkMemoryRouter* const router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
            const char* const     start = BlockStartaa3a60(router->allocator58, key);
            if (FindBlockabce30(a_tracker, start)) {
                const std::int32_t length = StringLength(key);
                hkTrackerBlock&    block = ExpandOne_ac6770(a_blocks);
                const std::int64_t byteCount = key + length - start + 1;
                block.start = start;
                block.count = static_cast<std::int32_t>(byteCount);
                block.type = cache->characterType;
                block.byteCount = byteCount;
            }
        }
    }
}
