// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// 0x1289240 std::vector<VectorElement1289240>::~vector
// CI hash: 0x1289240 ??1?$vector@UVectorElement1289240@@V?$allocator@UVectorElement1289240@@@std@@@std@@QEAA@XZ
// 0x128a1f0 std::vector<VectorElement1289240>::_Tidy
// CI hash: 0x128a1f0 ?_Tidy@?$vector@UVectorElement1289240@@V?$allocator@UVectorElement1289240@@@std@@@std@@AEAAXXZ
// Adapted bodies: none.
#include "VectorElement1289240.h"

// The instantiation emits every member; the ones listed above are compared.
template class std::vector<VectorElement1289240>;
