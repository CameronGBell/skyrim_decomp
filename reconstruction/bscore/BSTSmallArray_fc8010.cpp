// Source exposure: mixed (community headers, through the merged BSTSmallArray_19aa30.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and its destructor come from the merged BSTSmallArray_19aa30.h, the element follows the merged 0x8fc2d0 (reconstruction/unmapped/support/Owner8fc2d0_8fc2d0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfc8010 BSTSmallArray<Reffc8010,5>::~BSTSmallArray<Reffc8010,5>
// CI hash: 0xfc8010 ??1?$BSTSmallArray@UReffc8010@@$04@@QEAA@XZ
// Adapted bodies: the array destructor, from the template in the merged bscore/BSTSmallArray_19aa30.h; the release of one reference, from the merged 0x8fc2d0 (reconstruction/unmapped/support/Owner8fc2d0_8fc2d0.h)
#include "BSTSmallArray_fc8010.h"

// Releases every reference, then frees the storage; the body is in the template.
template class BSTSmallArray<Reffc8010, 5>;
