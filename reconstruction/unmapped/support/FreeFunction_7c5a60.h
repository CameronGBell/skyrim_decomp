// Source exposure: mixed (community declarations through the included headers, and sibling source through NiPointer.h; the pinned image listing).
// Code origin: the clear step is the array destructor body of reconstruction/bscore/BSTArray_585690.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, NiPointer, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearPointerArray7c5a60, First7c5a60, Second7c5a60, Third7c5a60, Arrays7c5a60, unk00, unk18, unk20, unk38, Function7c5a60, a_arrays, a_array, count, item, i: GUESS(low) STANDIN; only the three arrays are known
#pragma once

#include "../../bscore/BSTArray_585690.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include <cstddef>
#include <cstdint>

// The counted objects of the three arrays. The original repeats the release code for each array instead of sharing
// it, so they are taken to be of different classes; nothing is known of their own members.
struct First7c5a60 : NiRefObject
{
};

struct Second7c5a60 : NiRefObject
{
};

struct Third7c5a60 : NiRefObject
{
};

// An object that holds three arrays of counted pointers.
struct Arrays7c5a60
{
    BSTArray<NiPointer<First7c5a60>>  unk00;  // 00
    std::uint64_t                     unk18;  // 18
    BSTArray<NiPointer<Second7c5a60>> unk20;  // 20
    BSTArray<NiPointer<Third7c5a60>>  unk38;  // 38
};
static_assert(offsetof(Arrays7c5a60, unk38) == 0x38, "unk38 offset");

// Releases the objects of an array, gives its storage back and empties it; does nothing without storage.
template <class T>
inline void ClearPointerArray7c5a60(BSTArray<T>& a_array)
{
    if (a_array.data) {
        const std::uint32_t count = a_array.size;
        T* item = static_cast<T*>(a_array.data);
        for (std::uint32_t i = 0; i < count; ++i) {
            item->~T();
            ++item;
        }
        a_array.Free();
        a_array.size = 0;
    }
}

// Empties the three arrays.
void Function7c5a60(Arrays7c5a60* a_arrays);
