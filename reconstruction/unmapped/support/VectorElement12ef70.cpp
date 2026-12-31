// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// 0x12ef70 std::vector<VectorElement12ef70>::emplace_back<const VectorElement12ef70&>
// CI hash: 0x12ef70 ??$emplace_back@AEBUVectorElement12ef70@@@?$vector@UVectorElement12ef70@@V?$allocator@UVectorElement12ef70@@@std@@@std@@QEAAXAEBUVectorElement12ef70@@@Z
// Adapted bodies: none.
#include "VectorElement12ef70.h"

// The instantiation emits every member; the one listed above is compared.
template class std::vector<VectorElement12ef70>;
