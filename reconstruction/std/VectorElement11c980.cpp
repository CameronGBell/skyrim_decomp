// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// 0x11c980 std::vector<VectorElement11c980>::emplace_back<const VectorElement11c980&>
// CI hash: 0x11c980 ??$emplace_back@AEBUVectorElement11c980@@@?$vector@UVectorElement11c980@@V?$allocator@UVectorElement11c980@@@std@@@std@@QEAAXAEBUVectorElement11c980@@@Z
// 0x11c9c0 std::vector<VectorElement11c980>::push_back
// CI hash: 0x11c9c0 ?push_back@?$vector@UVectorElement11c980@@V?$allocator@UVectorElement11c980@@@std@@@std@@QEAAXAEBUVectorElement11c980@@@Z
// 0x11e100 std::_Destroy_range1<std::allocator<VectorElement11c980>>
// CI hash: 0x11e100 ??$_Destroy_range1@V?$allocator@UVectorElement11c980@@@std@@@std@@YAXPEAUVectorElement11c980@@0AEAV?$allocator@UVectorElement11c980@@@0@U?$integral_constant@_N$0A@@0@@Z
// 0x11f830 std::_Destroy_range<std::allocator<VectorElement11c980>>
// CI hash: 0x11f830 ??$_Destroy_range@V?$allocator@UVectorElement11c980@@@std@@@std@@YAXPEAUVectorElement11c980@@0AEAV?$allocator@UVectorElement11c980@@@0@@Z
// 0x120370 std::_Uninitialized_backout_al<VectorElement11c980*, std::allocator<VectorElement11c980>>::~_Uninitialized_backout_al
// CI hash: 0x120370 ??1?$_Uninitialized_backout_al@PEAUVectorElement11c980@@V?$allocator@UVectorElement11c980@@@std@@@std@@QEAA@XZ
// Adapted bodies: none.
#include "VectorElement11c980.h"

// The instantiation emits every member; the ones listed above are compared.
template class std::vector<VectorElement11c980>;
