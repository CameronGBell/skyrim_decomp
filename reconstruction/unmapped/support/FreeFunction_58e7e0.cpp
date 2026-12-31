// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; template instantiation of the compiler's standard vector header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Template from the compiler's standard headers; the source is our own instantiation.
// Adapted bodies: none
// 0x58e7e0 std::vector<String_58e7e0>::_Insert_range<StringListIter_58e7e0>
// CI hash: 0x58e7e0 ??$_Insert_range@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@VString_58e7e0@@@std@@@std@@@std@@@?$vector@VString_58e7e0@@V?$allocator@VString_58e7e0@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString_58e7e0@@@std@@@std@@@1@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@VString_58e7e0@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z
#include "FreeFunction_58e7e0.h"

// Inserts a range of list-backed strings into a std::vector<String_58e7e0> at the given position.
template void std::vector<String_58e7e0>::_Insert_range<StringListIter_58e7e0>(
    std::vector<String_58e7e0>::const_iterator,
    StringListIter_58e7e0,
    StringListIter_58e7e0,
    std::forward_iterator_tag);
