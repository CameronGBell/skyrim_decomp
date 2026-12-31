// Source exposure: mixed (community declarations and the contributor-owned pack; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraLargeRefOwnerCells, ExtraLargeRefOwnerCells::~ExtraLargeRefOwnerCells, ::ownerCells, ::unk28, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, ::capacity, BSTArrayBase, BSTArrayBase::size, BSExtraData, BSExtraData::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::unknown0C, BSTArrayBase::unknown04, BSTArray::~BSTArray: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bsshader/BSTArrayHeapAllocator_17cdf0.h"

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ~BSTArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};

class TESForm;

class ExtraLargeRefOwnerCells : public BSExtraData
{
public:
    ExtraLargeRefOwnerCells();

    BSTArray<TESForm*> ownerCells;  // 10
    std::uint64_t unk28;            // 28
};
static_assert(sizeof(ExtraLargeRefOwnerCells) == 0x30, "ExtraLargeRefOwnerCells size");
