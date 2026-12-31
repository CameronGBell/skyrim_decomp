// Source exposure: mixed (community declarations; the executable's RTTI; the contributor-owned pack; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing, the executable's RTTI and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IOManager, BSTaskManager: EXE_RTTI
// IOManager::~IOManager: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::unknown0C, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::unknown04, BSTArrayBase::~BSTArrayBase, BSTArray::~BSTArray: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// BSTaskManager::~BSTaskManager, BSTaskManager::unk08, UnkE0, UnkE0::~UnkE0, IOManager::unkC0, IOManager::unkD8, IOManager::unkE0, IOManager::unkE8: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include "../bsshader/BSTArrayHeapAllocator_17cdf0.h"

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

class BSTaskManager
{
public:
    virtual ~BSTaskManager();  // out of line

    std::uint8_t unk08[0xB8];  // 08
};
static_assert(sizeof(BSTaskManager) == 0xC0, "BSTaskManager size");

// UnkE0: GUESS(low) STANDIN; a polymorphic object the manager owns
class UnkE0
{
public:
    virtual ~UnkE0();  // 00
};

class IOManager : public BSTaskManager
{
public:
    ~IOManager() override;

    BSTArray<void*> unkC0;      // C0
    std::uint64_t unkD8;        // D8
    UnkE0* unkE0;               // E0
    std::uint8_t unkE8[0x40];   // E8
};
static_assert(sizeof(IOManager) == 0x128, "IOManager size");
