// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0xa815b0 std::_Tree<>::clear
// CI hash: 0xa815b0 ?clear@?$_Tree@V?$_Tmap_traits@HV?$shared_ptr@UStdElementa815b0@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$shared_ptr@UStdElementa815b0@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ
#include "StdElementa815b0.h"

// Empties the map.
// noexcept: the standard header declares it so; an explicit instantiation must repeat it.
template void std::_Tree<std::_Tmap_traits<int, std::shared_ptr<StdElementa815b0>, std::less<int>, std::allocator<std::pair<const int, std::shared_ptr<StdElementa815b0>>>, false>>::clear() noexcept;
