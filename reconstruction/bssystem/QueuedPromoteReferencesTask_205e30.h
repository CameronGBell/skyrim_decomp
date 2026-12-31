// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedPromoteReferencesTask, QueuedPromoteReferencesTask::~QueuedPromoteReferencesTask, BSTask, BSTask::~BSTask: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSTask::unk08, QueuedPromoteReferencesTask::unk18, ::unk30, ::unk48: GUESS(low); the two arrays are the ones the listing releases
// BSTArray, BSTArray::clear, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, ::capacity, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::unknown0C, BSTArrayBase::unknown04, BSTArray::~BSTArray: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 resembles BSTArray::~BSTArray (found by the origin check after drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_8_f4_mbsscraparray-bstarray.cpp:249 resembles BSTArray::~BSTArray (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a26f60.cpp:122 resembles BSTArray::clear (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../bsshader/BSTArrayHeapAllocator_17cdf0.h"

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ~BSTArray() { clear(); }

    void clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BSTask
{
public:
    virtual ~BSTask();  // out of line

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class QueuedPromoteReferencesTask : public BSTask
{
public:
    ~QueuedPromoteReferencesTask() override;

    BSTArray<void*> unk18;  // 18
    BSTArray<void*> unk30;  // 30
    std::uint64_t unk48;    // 48
};
static_assert(sizeof(QueuedPromoteReferencesTask) == 0x50, "QueuedPromoteReferencesTask size");
