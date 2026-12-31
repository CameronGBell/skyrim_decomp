// Source exposure: mixed (the pinned image listing; declarations of the included merged header).
// Code origin: the sort is the compiler's standard template; element type and order come from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13dfaa0 std::_Sort_unchecked
// CI hash: 0x13dfaa0 ??$_Sort_unchecked@PEAUEntry_13df8c0@@UEntryOrder_13df8c0@@@std@@YAXPEAUEntry_13df8c0@@0_JUEntryOrder_13df8c0@@@Z
// Adapted bodies: none
#include "Std_sort_13dfaa0.h"

// Sorts the entries by their names.
template void std::_Sort_unchecked<Entry_13df8c0*, EntryOrder_13df8c0>(
    Entry_13df8c0*, Entry_13df8c0*, std::ptrdiff_t, EntryOrder_13df8c0);
