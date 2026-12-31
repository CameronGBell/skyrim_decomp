// Source exposure: mixed (the pinned image listing; through the merged twin, community headers; through bscore/BSTSmartPointer.h, community headers).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x453540
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8e3b20 BSTArray<BSTSmartPointer<CountedObject>,BSScrapArrayAllocator>::Remove
// CI hash: 0x8e3b20 ?Remove@?$BSTArray@V?$BSTSmartPointer@VCountedObject@@@@VBSScrapArrayAllocator@@@@QEAAXII@Z
// Adapted bodies: the compared body, from its twin 0x453540 (skyrim/ai/ObjectListItem_4511d0.cpp)
#include "BSTArray_8e3b20.h"

// Erases a run of shared pointers from a scratch array.
template void BSTArray<BSTSmartPointer<CountedObject>, BSScrapArrayAllocator>::Remove(std::uint32_t, std::uint32_t);
