// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG name of the string class).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x582720 std::vector<BSString>::_Umove
// CI hash: 0x582720 ?_Umove@?$vector@VBSString@@V?$allocator@VBSString@@@std@@@std@@AEAAPEAVBSString@@PEAV3@00@Z
// Template from the compiler's standard headers; the source is our own instantiation.
// Adapted bodies: none
#include "BSString_582720.h"

// Moves strings into the raw storage of a grown vector; the class has no move constructor, so they are copied.
template BSString* std::vector<BSString>::_Umove(BSString*, BSString*, BSString*);
