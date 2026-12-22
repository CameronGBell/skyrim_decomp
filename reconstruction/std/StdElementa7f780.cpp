// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0xa7f780 std::_Tree<>::_Tidy
// CI hash: 0xa7f780 ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUStdElementa7f780@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUStdElementa7f780@@@std@@@2@$0A@@std@@@std@@IEAAXXZ
#include "StdElementa7f780.h"

// Empties the map and frees its head node.
template void std::_Tree<std::_Tmap_traits<std::string, StdElementa7f780*, std::less<std::string>, std::allocator<std::pair<const std::string, StdElementa7f780*>>, false>>::_Tidy();
