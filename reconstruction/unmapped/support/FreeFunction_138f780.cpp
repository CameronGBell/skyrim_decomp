// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the heap step is the compiler's standard template; element type and order written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x138f780 std::_Pop_heap_hole_by_index
// CI hash: 0x138f780 ??$_Pop_heap_hole_by_index@PEAUEntry138f780@@U1@UOrder138f780@@@std@@YAXPEAUEntry138f780@@_J1$$QEAU1@UOrder138f780@@@Z
// Adapted bodies: none.
#include "FreeFunction_138f780.h"

// Sifts a heap hole down from a_hole within a_bottom elements and restores heap order with a_val.
template void std::_Pop_heap_hole_by_index<Entry138f780*, Entry138f780, Order138f780>(
    Entry138f780*, std::ptrdiff_t, std::ptrdiff_t, Entry138f780&&, Order138f780);
