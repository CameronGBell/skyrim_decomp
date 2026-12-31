// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, FleePackage: EXE_RTTI
// BSTArray: from bscore/BSTArray.h, labelled there
// TESPackage::unk08, FleePackage::unk0E0, FleePackage::unk0F8, FleePackage::unk108, FleePackage::unk10C: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class TESPackage
{
public:
    virtual ~TESPackage();  // callee at 0x496dd0

    std::uint8_t unk08[0xD8];  // 08
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

class FleePackage : public TESPackage
{
public:
    ~FleePackage() override;  // compared: 0x7b9d20

    BSTArray<void*> unk0E0;        // E0
    std::uint8_t    unk0F8[0x10];  // F8
    std::uint32_t   unk108;        // 108
    std::uint32_t   unk10C;        // 10C
};
static_assert(offsetof(FleePackage, unk108) == 0x108, "FleePackage::unk108 offset");
