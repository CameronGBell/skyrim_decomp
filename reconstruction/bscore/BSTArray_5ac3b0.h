// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the element come from the included headers; this unit only instantiates the copy.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Item_5ac640: GUESS(low) STANDIN; declared in unmapped/support/FreeFunction_5ac640.h
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: EXE_RTTI; declared in BSTArray_ce0a20.h
#pragma once

#include "BSTArray_ce0a20.h"
#include "../unmapped/support/FreeFunction_5ac640.h"

// noinline: out of line in the image, callee at 0x5ad990, which the merged BSTArray_5ad990.cpp compares under another name for the element
extern template std::uint32_t BSTArray<Item_5ac640, BSScrapArrayAllocator>::Add(const Item_5ac640&);
