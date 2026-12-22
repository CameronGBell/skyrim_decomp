// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// 0x11cb40 std::vector<VectorElement11cb40>::emplace_back<const VectorElement11cb40&>
// CI hash: 0x11cb40 ??$emplace_back@AEBUVectorElement11cb40@@@?$vector@UVectorElement11cb40@@V?$allocator@UVectorElement11cb40@@@std@@@std@@QEAAXAEBUVectorElement11cb40@@@Z
// 0x11cb80 std::vector<VectorElement11cb40>::push_back
// CI hash: 0x11cb80 ?push_back@?$vector@UVectorElement11cb40@@V?$allocator@UVectorElement11cb40@@@std@@@std@@QEAAXAEBUVectorElement11cb40@@@Z
// 0x11e140 std::_Destroy_range1<std::allocator<VectorElement11cb40>>
// CI hash: 0x11e140 ??$_Destroy_range1@V?$allocator@UVectorElement11cb40@@@std@@@std@@YAXPEAUVectorElement11cb40@@0AEAV?$allocator@UVectorElement11cb40@@@0@U?$integral_constant@_N$0A@@0@@Z
// 0x11f870 std::_Destroy_range<std::allocator<VectorElement11cb40>>
// CI hash: 0x11f870 ??$_Destroy_range@V?$allocator@UVectorElement11cb40@@@std@@@std@@YAXPEAUVectorElement11cb40@@0AEAV?$allocator@UVectorElement11cb40@@@0@@Z
// 0x120310 std::_Uninitialized_backout_al<VectorElement11cb40*, std::allocator<VectorElement11cb40>>::~_Uninitialized_backout_al
// CI hash: 0x120310 ??1?$_Uninitialized_backout_al@PEAUVectorElement11cb40@@V?$allocator@UVectorElement11cb40@@@std@@@std@@QEAA@XZ
// Adapted bodies: none.
#include "VectorElement11cb40.h"

// The instantiation emits every member; the ones listed above are compared.
template class std::vector<VectorElement11cb40>;
