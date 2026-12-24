// Source exposure: mixed (community declarations through the included headers, and sibling source through NiPointer.h; the pinned image listing).
// Code origin: the clear step is the array destructor body of reconstruction/bscore/BSTArray_585690.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c5a60 Function7c5a60
// CI hash: 0x7c5a60 ?Function7c5a60@@YAXPEAUArrays7c5a60@@@Z
// Adapted bodies: BSTArray::~BSTArray from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT), through reconstruction/bscore/BSTArray_585690.h.
#include "FreeFunction_7c5a60.h"

// Releases the objects of the three arrays in order and gives their storage back.
void Function7c5a60(Arrays7c5a60* a_arrays)
{
    ClearPointerArray7c5a60(a_arrays->unk00);
    ClearPointerArray7c5a60(a_arrays->unk20);
    ClearPointerArray7c5a60(a_arrays->unk38);
}
