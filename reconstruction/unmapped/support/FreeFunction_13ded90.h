// Source exposure: mixed (the pinned image listing; declarations of the included merged header).
// Code origin: the insertion sort is the compiler's standard template; element type and order come from the included header.
// SPDX-License-Identifier: CC0-1.0
// _Insertion_sort_unchecked: OBSERVED; MSVC standard library template
// Entry_13df8c0, EntryOrder_13df8c0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <algorithm>

#include "FreeFunction_13df8c0.h"

namespace std {

extern template Entry_13df8c0* _Insertion_sort_unchecked(
    Entry_13df8c0*, Entry_13df8c0*, EntryOrder_13df8c0);

}  // namespace std
