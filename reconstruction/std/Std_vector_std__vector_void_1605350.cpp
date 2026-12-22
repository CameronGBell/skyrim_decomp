// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// 0x1605350 std::_Default_allocator_traits<std::allocator<std::vector<void*>>>::destroy<std::vector<void*>>
// CI hash: 0x1605350 ??$destroy@V?$vector@PEAXV?$allocator@PEAX@std@@@std@@@?$_Default_allocator_traits@V?$allocator@V?$vector@PEAXV?$allocator@PEAX@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$vector@PEAXV?$allocator@PEAX@std@@@std@@@1@QEAV?$vector@PEAXV?$allocator@PEAX@std@@@1@@Z
// Adapted bodies: none.
#include "Std_vector_std__vector_void_1605350.h"

// The instantiation emits every member; the ones listed above are compared.
template class std::vector<std::vector<void*>>;
