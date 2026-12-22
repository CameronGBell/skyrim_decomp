// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// 0x10ca20 std::vector<std::string>::_Emplace_back_with_unused_capacity<const std::string&>
// CI hash: 0x10ca20 ??$_Emplace_back_with_unused_capacity@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
// 0x11be90 std::_Uninitialized_backout_al<std::string*, std::allocator<std::string>>::_Emplace_back<const std::string&>
// CI hash: 0x11be90 ??$_Emplace_back@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Uninitialized_backout_al@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
// Adapted bodies: none.
#include "Std_vector_std__string_10ca20.h"

// The instantiation emits every member; the ones listed above are compared.
template class std::vector<std::string>;
