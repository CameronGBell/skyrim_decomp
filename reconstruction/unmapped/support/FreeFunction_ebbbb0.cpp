// Source exposure: mixed (engine array declarations in the repo; the pinned image listing).
// Code origin: original; declaration and body written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xebbbb0 AppendPairInContext
// CI hash: 0xebbbb0 ?AppendPairInContext@@YAXAEAV?$BSTArray@UPairEbbbb0@@VBSTArrayHeapAllocator@@@@PEAX1@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FreeFunction_ebbbb0.h"

#include "../../bscore/AutoMemContext.h"

// The allocation context in force while the array grows.
constexpr std::uint32_t kContext59 = 0x59;

// Appends a pair to an array, allocating under its own memory context.
void AppendPairInContext(BSTArray<PairEbbbb0, BSTArrayHeapAllocator>& a_array, void* a_first, void* a_second)
{
    AutoMemContext context(kContext59);
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array.QAllocSize(), sizeof(PairEbbbb0));
    PairEbbbb0& pair = static_cast<PairEbbbb0*>(a_array.QBuffer())[index];
    pair.first = a_first;
    pair.second = a_second;
}
