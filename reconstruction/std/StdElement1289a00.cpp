// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x1289a00 std::vector<>::_Change_array
// CI hash: 0x1289a00 ?_Change_array@?$vector@UStdElement1289a00@@V?$allocator@UStdElement1289a00@@@std@@@std@@AEAAXQEAUStdElement1289a00@@_K1@Z
#include "StdElement1289a00.h"

// Replaces the storage by a new array.
template void std::vector<StdElement1289a00>::_Change_array(StdElement1289a00*, std::size_t, std::size_t);
