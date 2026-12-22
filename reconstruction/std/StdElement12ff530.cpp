// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x12ff530 std::_Tree_val<>::_Extract
// CI hash: 0x12ff530 ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHPEAUStdElement12ff530@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHPEAUStdElement12ff530@@@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHPEAUStdElement12ff530@@@std@@@std@@@std@@@2@@Z
#include "StdElement12ff530.h"

using Pair = std::pair<const int, StdElement12ff530*>;

// Takes a node out of the map's tree and rebalances the tree.
template std::_Tree_node<Pair, void*>* std::_Tree_val<std::_Tree_simple_types<Pair>>::_Extract(std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<Pair>>>);
