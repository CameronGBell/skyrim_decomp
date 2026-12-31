// Source exposure: mixed (the pinned image listing; through the included header: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: an instantiation of the shared array; its functions stand in the included header and are credited there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArray::Remove, BSTArrayIterator, BSTSmallArrayHeapAllocator, iSize: from bscore/BSTArray_ce0a20.h, labelled there
// SmallArray_2fe780: GUESS(low); see the comment at the type
#pragma once

#include "BSTArray_ce0a20.h"

// An array with room for one element inside the object. guess: the elements are pointers; the compared function shows only that they have
// the size of one and need no destructor, and no caller of it is known.
using SmallArray_2fe780 = BSTArray<void*, BSTSmallArrayHeapAllocator<8>>;
static_assert(offsetof(SmallArray_2fe780, iSize) == 0x10, "SmallArray_2fe780::iSize offset");
static_assert(sizeof(SmallArray_2fe780) == 0x18, "SmallArray_2fe780 size");
