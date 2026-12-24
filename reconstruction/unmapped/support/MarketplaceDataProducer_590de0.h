// Source exposure: mixed (community headers; the sibling part of reconstruction/bscore/BSTArray_3aa130.h is not used; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array declarations come from reconstruction/bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MarketplaceDataProducer: EXE_RTTI
// MarketplaceDataProducer::MarketplaceDataProducer, MarketplaceDataProducer::~MarketplaceDataProducer, unk08, unk10, unk18, unk30, unk38, unk50, unk58, a_arg: GUESS(low)
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "../../bscore/BSTArray_3aa130.h"

// The producer; run-time type information names it.
class MarketplaceDataProducer
{
public:
    MarketplaceDataProducer(void* a_arg);  // compared: 0x590de0
    virtual ~MarketplaceDataProducer();

    void* unk08;                                   // 08
    NiPointer<NiRefObject> unk10;                  // 10
    BSTArray<void*, BSTArrayHeapAllocator> unk18;  // 18
    std::uint32_t unk30;                           // 30
    BSTArray<void*, BSTArrayHeapAllocator> unk38;  // 38
    std::uint32_t unk50;                           // 50
    BSTArray<void*, BSTArrayHeapAllocator> unk58;  // 58
};
