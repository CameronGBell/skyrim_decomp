// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0xa7dbf0 std::_Tree_unchecked_const_iterator<>::operator++
// CI hash: 0xa7dbf0 ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHPEAUStdElementa7dbf0@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
#include "StdElementa7dbf0.h"

using Pair = std::pair<const int, StdElementa7dbf0*>;

// Moves an iterator to the next node of the map.
template std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<Pair>>>& std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<Pair>>>::operator++();
