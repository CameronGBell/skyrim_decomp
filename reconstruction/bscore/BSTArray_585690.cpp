// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the release order follows the matched 0x453100 (reconstruction/unmapped/support/WarpDestinationArray453100_453100.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x585690 BSTArray<Element585690>::~BSTArray<Element585690>
// CI hash: 0x585690 ??1?$BSTArray@UElement585690@@@@QEAA@XZ
// 0x5fbfe0 BSTArray<Element5fbfe0>::~BSTArray<Element5fbfe0>
// CI hash: 0x5fbfe0 ??1?$BSTArray@UElement5fbfe0@@@@QEAA@XZ
// 0x11e9340 BSTArray<CountedElement<Object11e9340>>::~BSTArray<CountedElement<Object11e9340>>
// CI hash: 0x11e9340 ??1?$BSTArray@U?$CountedElement@UObject11e9340@@@@@@QEAA@XZ
// 0x11e94a0 BSTArray<CountedElement<Object11e94a0>>::~BSTArray<CountedElement<Object11e94a0>>
// CI hash: 0x11e94a0 ??1?$BSTArray@U?$CountedElement@UObject11e94a0@@@@@@QEAA@XZ
// Adapted bodies: none.
#include "BSTArray_585690.h"

// The four arrays whose destructor the image keeps out of line; the body is in the template.
template class BSTArray<Element585690>;
template class BSTArray<Element5fbfe0>;
template class BSTArray<CountedElement<Object11e9340>>;
template class BSTArray<CountedElement<Object11e94a0>>;
