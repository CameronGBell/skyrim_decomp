// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; the pinned image listing).
// Code origin: adapted; GArrayDataBase::Reserve and the GArrayDefaultPolicy accessors are adapted from the community headers cited below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd6d580 GArrayDataBase<Elementd6d580,GlobalHeapAllocator<2>>::Reserve
// CI hash: 0xd6d580 ?Reserve@?$GArrayDataBase@UElementd6d580@@U?$GlobalHeapAllocator@$01@@@@QEAAXPEBX_K@Z
// 0xe2b370 GArrayDataBase<Elemente2b370,GlobalHeapAllocator<259>>::Reserve
// CI hash: 0xe2b370 ?Reserve@?$GArrayDataBase@UElemente2b370@@U?$GlobalHeapAllocator@$0BAD@@@@@QEAAXPEBX_K@Z
// 0xe5f480 GArrayDataBase<Elemente5f480,AutoHeapAllocator>::Reserve
// CI hash: 0xe5f480 ?Reserve@?$GArrayDataBase@UElemente5f480@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// 0xe679b0 GArrayDataBase<Elemente679b0,AutoHeapAllocator>::Reserve
// CI hash: 0xe679b0 ?Reserve@?$GArrayDataBase@UElemente679b0@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// 0xe67a50 GArrayDataBase<Elemente67a50,AutoHeapAllocator>::Reserve
// CI hash: 0xe67a50 ?Reserve@?$GArrayDataBase@UElemente67a50@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// 0xe67af0 GArrayDataBase<Elemente67af0,AutoHeapAllocator>::Reserve
// CI hash: 0xe67af0 ?Reserve@?$GArrayDataBase@UElemente67af0@@UAutoHeapAllocator@@@@QEAAXPEBX_K@Z
// Adapted bodies: GArrayDataBase::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); the body stands in the header.
#include "GArrayDataBase_e5f480.h"

// The six arrays whose Reserve the image keeps out of line; the body is in the template.
template void GArrayDataBase<Elemente5f480, AutoHeapAllocator>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente679b0, AutoHeapAllocator>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente67a50, AutoHeapAllocator>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente67af0, AutoHeapAllocator>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elementd6d580, GlobalHeapAllocator<0x002>>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente2b370, GlobalHeapAllocator<0x103>>::Reserve(const void*, UPInt);
