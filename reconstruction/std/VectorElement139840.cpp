// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// 0x139840 std::vector<VectorElement139840>::emplace_back<const VectorElement139840&>
// CI hash: 0x139840 ??$emplace_back@AEBUVectorElement139840@@@?$vector@UVectorElement139840@@V?$allocator@UVectorElement139840@@@std@@@std@@QEAAXAEBUVectorElement139840@@@Z
// 0x139880 std::vector<VectorElement139840>::push_back
// CI hash: 0x139880 ?push_back@?$vector@UVectorElement139840@@V?$allocator@UVectorElement139840@@@std@@@std@@QEAAXAEBUVectorElement139840@@@Z
// Adapted bodies: none.
#include "VectorElement139840.h"

// The instantiation emits every member; the ones listed above are compared.
template class std::vector<VectorElement139840>;
