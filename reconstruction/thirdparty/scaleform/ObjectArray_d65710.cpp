// Source exposure: mixed (the pinned image listing; through GArrayDataBase_e5f480.h and GRefCountImpl.h, CommonLibSSE-NG declarations; the sibling decompilation files cited below).
// Code origin: adapted (Resize and DestroyArray) from the cited CommonLibSSE-NG body and checked against the pinned image listing; the array base and its Reserve come from GArrayDataBase_e5f480.h; the rest is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd65710 ObjectArray<GObjectd65710, GlobalHeapAllocator<0x146>>::Resize
// CI hash: 0xd65710 ?Resize@?$ObjectArray@VGObjectd65710@@U?$GlobalHeapAllocator@$0BEG@@@@@QEAAXPEBX_K@Z
// 0xd657b0 ObjectArray<GObjectd657b0, AutoHeapAllocator146>::Resize
// CI hash: 0xd657b0 ?Resize@?$ObjectArray@VGObjectd657b0@@UAutoHeapAllocator146@@@@QEAAXPEBX_K@Z
// 0xdeb590 ObjectArray<GObjectdeb590, AutoHeapAllocator>::Resize
// CI hash: 0xdeb590 ?Resize@?$ObjectArray@VGObjectdeb590@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// 0xdeb630 ObjectArray<GObjectdeb630, AutoHeapAllocator>::Resize
// CI hash: 0xdeb630 ?Resize@?$ObjectArray@VGObjectdeb630@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// 0xe5fbb0 ObjectArray<GObjecte5fbb0, AutoHeapAllocator>::Resize
// CI hash: 0xe5fbb0 ?Resize@?$ObjectArray@VGObjecte5fbb0@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// 0xe5fc50 ObjectArray<GObjecte5fc50, AutoHeapAllocator>::Resize
// CI hash: 0xe5fc50 ?Resize@?$ObjectArray@VGObjecte5fc50@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// 0xe5fcf0 ObjectArray<GObjecte5fcf0, AutoHeapAllocator>::Resize
// CI hash: 0xe5fcf0 ?Resize@?$ObjectArray@VGObjecte5fcf0@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// 0xe5fd90 ObjectArray<GObjecte5fd90, AutoHeapAllocator>::Resize
// CI hash: 0xe5fd90 ?Resize@?$ObjectArray@VGObjecte5fd90@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// 0xe5fe30 ObjectArray<GObjecte5fe30, AutoHeapAllocator>::Resize
// CI hash: 0xe5fe30 ?Resize@?$ObjectArray@VGObjecte5fe30@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// Adapted bodies: see ObjectArray_d65710.h.
#include "ObjectArray_d65710.h"

template void ObjectArray<GObjectd65710, GlobalHeapAllocator<0x146>>::Resize(const void*, UPInt);  // Reserve at 0xd50380
template void ObjectArray<GObjectd657b0, AutoHeapAllocator146>::Resize(const void*, UPInt);  // Reserve at 0xd504c0
template void ObjectArray<GObjectdeb590, AutoHeapAllocator>::Resize(const void*, UPInt);  // Reserve at 0xdeb3a0
template void ObjectArray<GObjectdeb630, AutoHeapAllocator>::Resize(const void*, UPInt);  // Reserve at 0xdeb450
template void ObjectArray<GObjecte5fbb0, AutoHeapAllocator>::Resize(const void*, UPInt);  // Reserve at 0xe5f5c0
template void ObjectArray<GObjecte5fc50, AutoHeapAllocator>::Resize(const void*, UPInt);  // Reserve at 0xe5f660
template void ObjectArray<GObjecte5fcf0, AutoHeapAllocator>::Resize(const void*, UPInt);  // Reserve at 0xe5f700
template void ObjectArray<GObjecte5fd90, AutoHeapAllocator>::Resize(const void*, UPInt);  // Reserve at 0xdeb260
template void ObjectArray<GObjecte5fe30, AutoHeapAllocator>::Resize(const void*, UPInt);  // Reserve at 0xdeb300
