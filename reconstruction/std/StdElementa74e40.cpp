// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0xa74e40 std::vector<>::_Ucopy
// CI hash: 0xa74e40 ??$_Ucopy@PEBUStdElementa74e40@@@?$vector@UStdElementa74e40@@V?$allocator@UStdElementa74e40@@@std@@@std@@AEAAPEAUStdElementa74e40@@PEBU2@0PEAU2@@Z
#include "StdElementa74e40.h"

// Copies a range of elements into new storage.
template StdElementa74e40* std::vector<StdElementa74e40>::_Ucopy<const StdElementa74e40*>(const StdElementa74e40*, const StdElementa74e40*, StdElementa74e40*);
