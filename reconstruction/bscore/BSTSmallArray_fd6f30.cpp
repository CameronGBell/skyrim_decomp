// Source exposure: mixed (community headers, through the merged BSTSmallArray_19aa30.h and BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and its destructor come from the merged BSTSmallArray_19aa30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfd6f30 BSTSmallArray<NamedTexturefd6f30,2>::~BSTSmallArray<NamedTexturefd6f30,2>
// CI hash: 0xfd6f30 ??1?$BSTSmallArray@UNamedTexturefd6f30@@$01@@QEAA@XZ
// Adapted bodies: the array destructor, from the template in the merged bscore/BSTSmallArray_19aa30.h
#include "BSTSmallArray_fd6f30.h"

// Releases every name and texture, then frees the storage; the body is in the template.
template class BSTSmallArray<NamedTexturefd6f30, 2>;
