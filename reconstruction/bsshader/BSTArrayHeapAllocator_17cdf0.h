// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the sources labelled below; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayBase, BSTArrayBase::size, BSTArrayHeapAllocator::capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::~BSTArrayBase: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// BSTArrayHeapAllocator::unknown0C: GUESS(low); four bytes whose use is not recovered
// BSTArrayBase::unknown04: GUESS(low); four bytes whose use is not recovered
#pragma once

#include <cstdint>

struct BSTArrayHeapAllocator
{
    ~BSTArrayHeapAllocator();  // out of line
    void Free();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unknown0C;     // 0C
};

struct BSTArrayBase
{
    ~BSTArrayBase();  // out of line

    std::uint32_t size;   // 00
    std::uint32_t unknown04;  // 04
};
