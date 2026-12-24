// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included BSTArray_3aa130.h; 2013 map symbol names; community headers; the pinned image listing).
// Code origin: CopyTo is original, from the pinned image listing; SetSize and AddItem are adapted from the matched BSTArrayResizeTrivial1.cpp and from bscore/BSTArray_3aa130.h.
// Adapted bodies: BSTArray125c000::AddItem from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h; BSTArray125c000::SetSize from the matched reconstruction/unmapped/wrappers/BSTArrayResizeTrivial1.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// 0x125c000 BSTArray125c000<Element125c000>::CopyTo
// CI hash: 0x125c000 ?CopyTo@?$BSTArray125c000@UElement125c000@@@@QEBA_NAEAV1@@Z
#include "FreeFunction_125c000.h"

// Copies one array of these elements to another.
template bool BSTArray125c000<Element125c000>::CopyTo(BSTArray125c000<Element125c000>&) const;
