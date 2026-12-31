// Source exposure: mixed (the pinned image listing; declarations of std/ContainerAllocator_126cb90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template for ItemMap_12ff350.
// Adapted bodies: none.
// Labels: StdMap13034e0.h.
// 0x13034e0 std::_Tree<>::_Insert_nohint
// CI hash: 0x13034e0 ??$_Insert_nohint@AEAU?$pair@$$CB_KV?$shared_ptr@VMappedItem_12ff350@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VMappedItem_12ff350@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VMappedItem_12ff350@@@std@@U?$less@_K@2@U?$ContainerAllocator_126cb90@U?$pair@$$CB_KV?$shared_ptr@VMappedItem_12ff350@@@std@@@std@@@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VMappedItem_12ff350@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_KV?$shared_ptr@VMappedItem_12ff350@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VMappedItem_12ff350@@@std@@@std@@PEAX@1@@Z
#include "StdMap13034e0.h"

// Puts a_newNode, which holds a_value, into the tree unless its key is there already; says which element has the key.
template std::pair<ItemMap_12ff350::_Mybase::iterator, bool> ItemMap_12ff350::_Mybase::_Insert_nohint<ItemMap_12ff350::value_type&>(
    bool,
    ItemMap_12ff350::value_type&,
    ItemMap_12ff350::_Mybase::_Nodeptr);
