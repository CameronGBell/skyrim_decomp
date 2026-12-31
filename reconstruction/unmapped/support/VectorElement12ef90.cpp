// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// 0x12ef90 std::vector<VectorElement12ef90>::push_back
// CI hash: 0x12ef90 ?push_back@?$vector@UVectorElement12ef90@@V?$allocator@UVectorElement12ef90@@@std@@@std@@QEAAXAEBUVectorElement12ef90@@@Z
// Adapted bodies: none.
#include "VectorElement12ef90.h"

// The instantiation emits every member; the one listed above is compared.
template class std::vector<VectorElement12ef90>;
