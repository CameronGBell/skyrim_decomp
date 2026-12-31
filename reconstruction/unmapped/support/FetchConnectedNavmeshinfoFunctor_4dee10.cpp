// Source exposure: mixed (community declarations, the 2013 map, CrashLogger names, sibling sources through BSTArray_ce0a20.h and the pinned image).
// Code origin: adapted from the repository draft for 0x4dee10 using the existing functor and array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4dee10 FetchConnectedNavmeshinfoFunctor<BSTArrayHeapAllocator>::operator()
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_3_o2.cpp:253 resembles FetchConnectedNavmeshinfoFunctor::operator() (found after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: operator() from the public domain draft for 0x4dee10, replacing its search and append with the engine array members.
#include "FetchConnectedNavmeshinfoFunctor_4dee10.h"

// Records each navmesh once and stops the current branch on a repeat.
template <>
BSContainer::ForEachResult FetchConnectedNavmeshinfoFunctor<BSTArrayHeapAllocator>::operator()(const BSNavmeshInfo_4dd310& a_info)
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kStop;
    if (infos.Find(&a_info) == BSTArrayBase::kNoIndex) {
        // NOTE: The original assumes the array has room for the new entry after growth.
        infos.AddUnchecked(&a_info);
        result = BSContainer::ForEachResult::kContinue;
    }
    return result;
}
