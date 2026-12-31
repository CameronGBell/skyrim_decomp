// Source exposure: mixed (the pinned image listing; through the merged twin, community headers).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x453540
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x93cb20 BSTArray<Element93cb20,BSTArrayHeapAllocator>::Remove
// CI hash: 0x93cb20 ?Remove@?$BSTArray@UElement93cb20@@VBSTArrayHeapAllocator@@@@QEAAXII@Z
// Adapted bodies: the compared body, from its twin 0x453540 (skyrim/ai/ObjectListItem_4511d0.cpp)
#include "BSTArray_93cb20.h"

// Erases a run of 0x60-byte elements from an array.
template void BSTArray<Element93cb20, BSTArrayHeapAllocator>::Remove(std::uint32_t, std::uint32_t);
