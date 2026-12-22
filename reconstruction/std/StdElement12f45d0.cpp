// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x12f45d0 std::vector<>::_Change_array
// CI hash: 0x12f45d0 ?_Change_array@?$vector@UStdElement12f45d0@@V?$allocator@UStdElement12f45d0@@@std@@@std@@AEAAXQEAUStdElement12f45d0@@_K1@Z
#include "StdElement12f45d0.h"

// Replaces the storage by a new array.
template void std::vector<StdElement12f45d0>::_Change_array(StdElement12f45d0*, std::size_t, std::size_t);
