// Source exposure: mixed (Skyrim LE symbol map; CrashLogger PDB names; community headers through BSTArray.h and BSTArrayReserve.h; the pinned image listing).
// Code origin: written from the pinned image listing; the call through the allocator functor follows this author's own unit for 0x5fa200 (unmapped/support/FreeFunction_5fa200), not merged yet (open pull request 3683).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray_11fc30, BSTArray_11fc30::InitialReserve: SYMBOLS(tesv-2013-map) STANDIN; the suffix is the address
// InitialReserve_ce09f0: CRASHLOGGER_PDB(59818@2026.10.24); the suffix is the address
// BSTArrayBase, BSTArrayHeapAllocator: declared in the included BSTArray.h, labelled there
// array_reserve::BSTArrayAllocatorFunctor, array_reserve::IAllocatorFunctor: declared in the included BSTArrayReserve.h, labelled there
// BSTArrayBase_11fc30, BSTArrayElement_11fc30, unk00, unk08, a_allocator, a_count, a_elementSize: GUESS(low) STANDIN; only the size of the element is known
// Adapted bodies: the functor and the reservation call of the copy constructor in 0x5fa200 (unmapped/support/FreeFunction_5fa200)
#pragma once

#include "../unmapped/represented/BSTArrayReserve.h"
#include "BSTArray.h"

#include <cstdint>

// The element count of an engine array, with the first reservation that the BSTArrayBase in BSTArray.h does not declare.
class BSTArrayBase_11fc30 : public BSTArrayBase
{
public:
    // Asks a_allocator for room for a_count elements of a_elementSize bytes; asks for nothing when a_count is zero.
    bool InitialReserve_ce09f0(array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_elementSize);  // callee at 0xce09f0, declared only
};
static_assert(sizeof(BSTArrayBase_11fc30) == 0x8, "BSTArrayBase_11fc30 size");

// The engine array. The BSTArray in BSTArray.h does not declare InitialReserve.
template <class T>
class BSTArray_11fc30 : public BSTArrayHeapAllocator, public BSTArrayBase_11fc30
{
public:
    // Gets the first heap block, with room for a_count elements; tells whether that worked.
    bool InitialReserve(std::uint32_t a_count)
    {
        array_reserve::BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(*this);
        return InitialReserve_ce09f0(allocator, a_count, sizeof(T));
    }
};

// An array element of 0x10 bytes; its type is unknown.
struct BSTArrayElement_11fc30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BSTArrayElement_11fc30) == 0x10, "BSTArrayElement_11fc30 size");
static_assert(sizeof(BSTArray_11fc30<BSTArrayElement_11fc30>) == 0x18, "BSTArray_11fc30 size");
