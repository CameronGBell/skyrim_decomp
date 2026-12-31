// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names, sibling symbol map and sibling sources through hkTrackerScanSnapshot_ab9230.h, including the Fallout 4 sibling-derived hkTrackerTypeTreeCache_abe170.h as a reference for Take).
// Code origin: original reconstruction from the pinned image listing.
// hkTrackerScanSnapshot, hkPointerMap, hkMemoryAllocator, hkContainerHeapAllocator, pushBack, getAllocator: declared and labelled in the included headers
// ScanEntry_ab87a0, ScanRange_ab87a0, AddEntry, Take: declared and labelled in the included header
// a_type, a_key, a_size, a_owner, a_map, a_allocator, a_entry, entry, Insert_aa6a60: GUESS(low)
#pragma once

#include <new>
#include "bshavok/hkTrackerScanSnapshot_ab9230.h"

void Insert_aa6a60(hkPointerMap& a_map, hkMemoryAllocator& a_allocator, std::uintptr_t a_key, ScanEntry_ab87a0* a_entry);
