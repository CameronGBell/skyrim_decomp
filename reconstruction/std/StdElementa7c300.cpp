// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0xa7c300 std::vector<>::_Tidy
// CI hash: 0xa7c300 ?_Tidy@?$vector@UStdElementa7c300@@V?$allocator@UStdElementa7c300@@@std@@@std@@AEAAXXZ
#include "StdElementa7c300.h"

// Destroys the elements and frees the storage.
template void std::vector<StdElementa7c300>::_Tidy();
