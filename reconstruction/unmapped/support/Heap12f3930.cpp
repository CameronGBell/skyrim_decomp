// Source exposure: mixed (pinned image listing and CommonLibSSE-NG declarations through StdElement12f33a0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12f3930 std::_Pop_heap_hole_by_index
// CI hash: 0x12f3930 ??$_Pop_heap_hole_by_index@PEAUStdElement12f33a0@@U1@UHeap12f3930@@@std@@YAXPEAUStdElement12f33a0@@_J1$$QEAU1@UHeap12f3930@@@Z
// Adapted bodies: BSStringT assignment through std/StdElement12f33a0.h (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:168, MIT).
#include "Heap12f3930.h"

// Restore the heap by moving children up and inserting the saved record.
template void std::_Pop_heap_hole_by_index(StdElement12f33a0*, std::ptrdiff_t, std::ptrdiff_t, StdElement12f33a0&&, Heap12f3930);
