// Source exposure: mixed (the pinned image listing; declarations of the included merged header).
// Code origin: the sort is the compiler's standard template; element type and order come from the included header.
// SPDX-License-Identifier: CC0-1.0
// Entry_13df8c0, EntryOrder_13df8c0: GUESS(low) STANDIN; declared in the included header
// Std_sort_13dfaa0: GUESS(low) STANDIN
#pragma once

#include <algorithm>
#include <cstddef>

#include "../unmapped/support/FreeFunction_13df8c0.h"

// noinline: the target calls the insertion sort at 0x13ded90 out of line; no merged unit compiles it.
extern template Entry_13df8c0* std::_Insertion_sort_unchecked<Entry_13df8c0*, EntryOrder_13df8c0>(Entry_13df8c0*, Entry_13df8c0*, EntryOrder_13df8c0);

// noinline: the target calls the heap construction at 0x13def60 out of line; no merged unit compiles it.
extern template void std::_Make_heap_unchecked<Entry_13df8c0*, EntryOrder_13df8c0>(Entry_13df8c0*, Entry_13df8c0*, EntryOrder_13df8c0);

// noinline: the target calls the hole step at 0x13df8c0 out of line; it is compiled in FreeFunction_13df8c0.cpp.
extern template void std::_Pop_heap_hole_by_index<Entry_13df8c0*, Entry_13df8c0, EntryOrder_13df8c0>(
    Entry_13df8c0*, std::ptrdiff_t, std::ptrdiff_t, Entry_13df8c0&&, EntryOrder_13df8c0);

// The name of this unit; the sort is a template of the standard library and has no owner class.
struct Std_sort_13dfaa0
{
};
