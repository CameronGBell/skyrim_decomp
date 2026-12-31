// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the copy is the member of the included array header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, CopyTo, Element17e000: declared and labelled in the included headers
// BSTArray: EXE_RTTI
#pragma once

#include "BSTArray_17e000.h"
#include "BSTArray_ce0a20.h"

// noinline: the target calls the append at 0x17e000 out of line; BSTArray_17e000.cpp compiles that address as HeapArray_17e000::Add.
extern template std::uint32_t BSTArray<Element17e000, BSTArrayHeapAllocator>::Add(const Element17e000&);
