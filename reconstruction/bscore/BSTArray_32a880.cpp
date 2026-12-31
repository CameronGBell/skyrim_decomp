// Source exposure: mixed (the pinned image listing; through the included header: sibling game-code names and bodies, community headers).
// Code origin: original; the element type is read from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32a880 BSTArray<unsigned int, BSTArrayHeapAllocator>::AddUnique
// Adapted bodies: none here; the array functions are named in the included header
#include "BSTArray_32a880.h"

// Gives the place of a number in the array; a number that is not there yet is put at the end.
template std::uint32_t BSTArray<std::uint32_t, BSTArrayHeapAllocator>::AddUnique(const std::uint32_t&);
