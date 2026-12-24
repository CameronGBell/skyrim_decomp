// Source exposure: mixed (community headers; declarations from another unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the destructor body is the template of the included array header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x585550 BSTArray<std::shared_ptr<Element585550>>::~BSTArray<std::shared_ptr<Element585550>>
// CI hash: 0x585550 ??1?$BSTArray@V?$shared_ptr@UElement585550@@@std@@@@QEAA@XZ
// Adapted bodies: none of its own; ~BSTArray is that of reconstruction/bscore/BSTArray_585690.h, included unchanged
#include "BSTArray_585550.h"

// The array destructor for shared pointers; the body is in the template.
template class BSTArray<std::shared_ptr<Element585550>>;
