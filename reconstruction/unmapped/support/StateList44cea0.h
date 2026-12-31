// Source exposure: mixed (the pinned image listing; community declarations; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StateList44cea0, StateList44cea0::SetState, StateList44cea0::states, StateList44cea0::unk00, a_state, index: GUESS(low)
// StateElement44cea0, StateElement44cea0::unk00, StateElement44cea0::key, StateElement44cea0::state, StateElement44cea0::unk0A: GUESS(low); the element of the merged unit unmapped/support/FreeFunction_44d2e0.h, whose array has no search by key
// AppendState44d2e0: GUESS(low); the function that unit compares, declared here with the array of this unit
// BSTArray, BSTArray::operator[], BSTArrayBase, BSTArrayBase::iSize, BSTArrayHeapAllocator, BSTArrayHeapAllocator::pBuffer, BSTArrayHeapAllocator::uiCapacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::FindKey, BSTArrayHeapAllocator::Data, BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04, kNotFound, a_key, a_array, a_index, found, i: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_4_f4.cpp:40 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// The index that stands for no element.
constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

class BSTArrayHeapAllocator
{
public:
    void* Data() { return pBuffer; }

    void*         pBuffer;     // 00
    std::uint32_t uiCapacity;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    std::uint32_t iSize;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(Data())[a_index]; }

    // The index of the first element with the key, or kNotFound.
    std::uint32_t FindKey(std::uint8_t a_key)
    {
        std::uint32_t found = kNotFound;
        for (std::uint32_t i = 0; i < iSize && found == kNotFound; ++i) {
            if ((*this)[i].key == a_key) {
                found = i;
            }
        }
        return found;
    }
};

struct StateElement44cea0
{
    std::uint64_t unk00;       // 00
    std::uint8_t  key;         // 08
    std::uint8_t  state;       // 09
    std::uint8_t  unk0A[0x6];  // 0A
};
static_assert(sizeof(StateElement44cea0) == 0x10, "StateElement44cea0 size");

// Appends an empty element and returns its index.
std::uint32_t AppendState44d2e0(BSTArray<StateElement44cea0>& a_array);  // external: 0x44d2e0

// A list of states, each with a key of one byte.
class StateList44cea0
{
public:
    void SetState(std::uint8_t a_key, std::uint8_t a_state);  // compared: 0x44cea0

    std::uint64_t                unk00;   // 00
    BSTArray<StateElement44cea0> states;  // 08
};
static_assert(offsetof(StateList44cea0, states) == 0x8, "StateList44cea0::states offset");
