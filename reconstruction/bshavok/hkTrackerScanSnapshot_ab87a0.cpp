// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names, sibling symbol map and sibling sources through hkTrackerScanSnapshot_ab9230.h, including the Fallout 4 sibling-derived hkTrackerTypeTreeCache_abe170.h as a reference for Take).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab87a0 hkTrackerScanSnapshot::AddEntry
// Adapted bodies: none.
#include "hkTrackerScanSnapshot_ab87a0.h"

// Allocate a scan entry and index it by its key.
ScanEntry_ab87a0* hkTrackerScanSnapshot::AddEntry(void* a_type, std::uintptr_t a_key, std::size_t a_size, ScanRange_ab87a0* a_owner)
{
    auto* entry = new (unk70.Take()) ScanEntry_ab87a0{ a_type, a_key, a_size, -1, 0, 0, a_owner };
    unk10.pushBack(entry);
    Insert_aa6a60(unk20, hkContainerHeapAllocator::getAllocator(), a_key, entry);
    return entry;
}
