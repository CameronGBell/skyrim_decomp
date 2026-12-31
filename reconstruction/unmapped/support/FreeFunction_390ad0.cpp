// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of bscore/BSTArray_916b20.h and merged headers, labelled there).
// Code origin: adapted from the merged twin 0x3c9d00 (unmapped/support/FreeFunction_3c9d00) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x390ad0 CopyPointerArray<Item390ad0>
// CI hash: 0x390ad0 ??$CopyPointerArray@UItem390ad0@@@@YA_NAEBV?$BSTArray@PEAUItem390ad0@@VBSTArrayHeapAllocator@@@@AEAV0@@Z
// 0x14e9930 CopyPointerArray<Item14e9930>
// CI hash: 0x14e9930 ??$CopyPointerArray@UItem14e9930@@@@YA_NAEBV?$BSTArray@PEAUItem14e9930@@VBSTArrayHeapAllocator@@@@AEAV0@@Z
// Adapted bodies: the compared bodies are adapted from the merged twin 0x3c9d00 (unmapped/support/FreeFunction_3c9d00).
#include "FreeFunction_390ad0.h"

// Copies one list of object pointers over another; false when the target cannot grow.
template bool CopyPointerArray<Item390ad0>(const BSTArray<Item390ad0*>&, BSTArray<Item390ad0*>&);        // compared: 0x390ad0

// The same copy for a list of a second object type.
template bool CopyPointerArray<Item14e9930>(const BSTArray<Item14e9930*>&, BSTArray<Item14e9930*>&);    // compared: 0x14e9930
