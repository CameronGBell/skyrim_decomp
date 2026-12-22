// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted (BSTSmallArrayHeapAllocator::GetData); the rest is an original reconstruction from the pinned image listing; the release order follows the matched 0x63c660 (reconstruction/unmapped/support/Function_63c660.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x19aa30 BSTSmallArray<Element19aa30,42>::~BSTSmallArray<Element19aa30,42>
// CI hash: 0x19aa30 ??1?$BSTSmallArray@UElement19aa30@@$0CK@@@QEAA@XZ
// 0x7a18b0 BSTSmallArray<Element7a18b0,32>::~BSTSmallArray<Element7a18b0,32>
// CI hash: 0x7a18b0 ??1?$BSTSmallArray@UElement7a18b0@@$0CA@@@QEAA@XZ
// 0x1212bf0 BSTSmallArray<Element1212bf0,4>::~BSTSmallArray<Element1212bf0,4>
// CI hash: 0x1212bf0 ??1?$BSTSmallArray@UElement1212bf0@@$03@@QEAA@XZ
// 0x1216810 BSTSmallArray<Element1216810,11>::~BSTSmallArray<Element1216810,11>
// CI hash: 0x1216810 ??1?$BSTSmallArray@UElement1216810@@$0L@@@QEAA@XZ
// Adapted bodies: BSTSmallArrayHeapAllocator::GetData, from the inline accessor CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT), as in the matched 0x7a4ce0; the name GetData is a guess and not taken from it.
#include "BSTSmallArray_19aa30.h"

// The four arrays whose destructor the image keeps out of line; the body is in the template.
template class BSTSmallArray<Element19aa30, 42>;
template class BSTSmallArray<Element7a18b0, 32>;
template class BSTSmallArray<Element1212bf0, 4>;
template class BSTSmallArray<Element1216810, 11>;
