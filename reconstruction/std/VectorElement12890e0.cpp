// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// 0x12890e0 std::_Uninitialized_backout_al<VectorElement12890e0*, std::allocator<VectorElement12890e0>>::~_Uninitialized_backout_al
// CI hash: 0x12890e0 ??1?$_Uninitialized_backout_al@PEAUVectorElement12890e0@@V?$allocator@UVectorElement12890e0@@@std@@@std@@QEAA@XZ
// 0x1289360 std::vector<VectorElement12890e0>::_Tidy
// CI hash: 0x1289360 ?_Tidy@?$vector@UVectorElement12890e0@@V?$allocator@UVectorElement12890e0@@@std@@@std@@AEAAXXZ
// Adapted bodies: none.
#include "VectorElement12890e0.h"

// The instantiation emits every member; the ones listed above are compared.
template class std::vector<VectorElement12890e0>;
