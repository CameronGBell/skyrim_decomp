// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// 0x1288fc0 std::_Uninitialized_backout_al<VectorElement1288fc0*, std::allocator<VectorElement1288fc0>>::~_Uninitialized_backout_al
// CI hash: 0x1288fc0 ??1?$_Uninitialized_backout_al@PEAUVectorElement1288fc0@@V?$allocator@UVectorElement1288fc0@@@std@@@std@@QEAA@XZ
// Adapted bodies: none.
#include "VectorElement1288fc0.h"

// The instantiation emits every member; the ones listed above are compared.
template class std::vector<VectorElement1288fc0>;
