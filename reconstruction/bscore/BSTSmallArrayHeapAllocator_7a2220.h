// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing; sibling game-code body, through a merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmallArrayHeapAllocator: EXE_RTTI; from BSTSmallArrayHeapAllocator_7a2190.h, labelled there
// BSTArray, BSFixedString: from BSTSmallArrayHeapAllocator_7a2190.h, labelled there; BSTArray::Add is the compared body
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include "BSTSmallArrayHeapAllocator_7a2190.h"

static_assert(sizeof(BSTSmallArrayHeapAllocator<64>) == 0x48, "the offset of the element count in this array");
