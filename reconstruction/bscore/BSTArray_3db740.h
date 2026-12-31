// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the copy is the member of the included array header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, CopyTo, Record3deed0: declared and labelled in the included headers
// BSTArray: EXE_RTTI
#pragma once

#include "../unmapped/support/Record3deed0_3deed0.h"
#include "BSTArray_ce0a20.h"

// noinline: the target calls the append at 0x3deed0 out of line; unmapped/support/Record3deed0_3deed0.cpp compiles that address as HeapArray::Push.
extern template std::uint32_t BSTArray<Record3deed0, BSTArrayHeapAllocator>::Add(const Record3deed0&);
