// Source exposure: mixed (another repo unit; community headers; the pinned image listing).
// Code origin: original visitor from the pinned image listing; the array and its Add come from bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj53c650, Obj53c650::Function53c650, id, target, Candidate53c650, unk00, unk24, unk38, kFirstListFlag, kSecondListShift, lowFlags, flags, GetId, WantsSecondList, Lists31df408, unk80, unk98, g_lists31df408, kContinueVisit, a_candidate, kNoRoom, Append53c650, a_list: GUESS(low) STANDIN
#pragma once

#include "../../bscore/BSTArray_3aa130.h"

#include <cstddef>
#include <cstdint>

// An object offered to the visitor.
struct Candidate53c650
{
    std::uint8_t  unk00[0x20];  // 00
    union
    {
        std::uint8_t  lowFlags;  // 20
        std::uint32_t flags;     // 20
    };
    std::uint8_t  unk24[0x14];  // 24
    std::uint32_t unk38;        // 38

    // The id this object carries.
    std::uint32_t GetId() const { return unk38; }
};
static_assert(offsetof(Candidate53c650, unk38) == 0x38, "Candidate53c650::unk38 offset");

// The flag that picks the first list.
constexpr std::uint8_t kFirstListFlag = 1u << 0;
// The position of the flag that picks the second list.
constexpr std::uint32_t kSecondListShift = 1;

// Says whether the object asks for the second list.
inline bool WantsSecondList(const Candidate53c650* a_candidate)
{
    return ((a_candidate->flags >> kSecondListShift) & 1) != 0;
}

// The engine object that holds the two lists the matches are collected in.
struct Lists31df408
{
    std::uint8_t                                          unk00[0x80];  // 00
    BSTArray<Candidate53c650*, BSTArrayHeapAllocator>     unk80;        // 80
    BSTArray<Candidate53c650*, BSTArrayHeapAllocator>     unk98;        // 98
};
static_assert(offsetof(Lists31df408, unk98) == 0x98, "Lists31df408::unk98 offset");

extern Lists31df408* g_lists31df408;  // 0x31df408

// The index the growth step returns when there is no room.
constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

// The visitor result that keeps the walk going.
constexpr std::uint32_t kContinueVisit = 1;

// Appends one object to a list; the same steps as BSTArray::Add, always expanded at the call.
__forceinline void Append53c650(BSTArray<Candidate53c650*, BSTArrayHeapAllocator>& a_list, Candidate53c650* a_candidate)
{
    const std::uint32_t index = a_list.AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_list), a_list.QAllocSize(), sizeof(Candidate53c650*));
    if (index != kNoRoom) {
        static_cast<Candidate53c650**>(a_list.QBuffer())[index] = a_candidate;
    }
}

// Collects the objects that carry one id, optionally only a given one.
class Obj53c650
{
public:
    std::uint32_t Function53c650(Candidate53c650* a_candidate);  // compared: 0x53c650

    std::uint32_t    id;      // 00
    Candidate53c650* target;  // 08
};
