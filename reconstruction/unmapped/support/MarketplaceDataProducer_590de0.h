// Source exposure: mixed (community headers; the sibling part of reconstruction/bscore/BSTArray_3aa130.h is not used; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array declarations come from reconstruction/bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MarketplaceDataProducer: EXE_RTTI
// MarketplaceDataProducer::MarketplaceDataProducer, MarketplaceDataProducer::~MarketplaceDataProducer, unk08, unk10, unk18, unk30, unk38, unk50, unk58, a_arg: GUESS(low)
// GPtr, GRefCountImpl: from the included headers, labelled there; what class of counted object unk10 holds is not known
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bsscaleform/GPtr_cf3250.h"
#include "../../thirdparty/scaleform/GRefCountImpl.h"

// The producer; run-time type information names it. The merged MarketplaceDataProducer_590ea0.h has the class for the destructor, with the same
// offsets; its members have no constructors, and its three lists take in the numbers at 30 and 50.
class MarketplaceDataProducer
{
public:
    MarketplaceDataProducer(void* a_arg);  // compared: 0x590de0
    virtual ~MarketplaceDataProducer();

    void* unk08;                                   // 08
    GPtr<GRefCountImpl> unk10;                     // 10; the merged destructor 0x590ea0 gives it back through 0xcf3250
    BSTArray<void*, BSTArrayHeapAllocator> unk18;  // 18
    std::uint32_t unk30;                           // 30
    BSTArray<void*, BSTArrayHeapAllocator> unk38;  // 38
    std::uint32_t unk50;                           // 50
    BSTArray<void*, BSTArrayHeapAllocator> unk58;  // 58
};
