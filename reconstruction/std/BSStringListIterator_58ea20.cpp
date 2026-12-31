// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG name of the string class).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x58ea20 std::vector<BSString>::_Ucopy<BSStringListIterator::type>
// CI hash: 0x58ea20 ??$_Ucopy@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@VBSString@@@std@@@std@@@std@@@?$vector@VBSString@@V?$allocator@VBSString@@@std@@@std@@AEAAPEAVBSString@@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@VBSString@@@std@@@std@@@1@0PEAV2@@Z
// Template from the compiler's standard headers; the source is our own instantiation.
// Adapted bodies: none
#include "BSStringListIterator_58ea20.h"

// Copies the strings of a list into the raw storage of a vector.
template BSString* std::vector<BSString>::_Ucopy<BSStringListIterator::type>(BSStringListIterator::type, BSStringListIterator::type, BSString*);
