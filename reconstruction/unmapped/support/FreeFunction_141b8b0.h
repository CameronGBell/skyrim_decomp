// Source exposure: mixed (type names and CrashLogger PDB names through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Less_141b8b0, Equal_141b8b0, RecordArray_141b8b0, State_141b8b0, Owner_141b8b0, Source_141b8b0, SortUnchecked_141a6d0, Sort_141b8b0, Unique_141abe0, Function141b8b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_12fb5d0.h"
#include "TextRecord141af80.h"

struct Less_141b8b0
{
    Less_141b8b0() {}
};

struct Equal_141b8b0
{
    Equal_141b8b0() {}
};

void SortUnchecked_141a6d0(
    TextRecord141af80* a_first,
    TextRecord141af80* a_last,
    std::ptrdiff_t     a_count,
    Less_141b8b0       a_pred);  // callee at 0x141a6d0

inline void Sort_141b8b0(TextRecord141af80* a_first, TextRecord141af80* a_last, Less_141b8b0 a_pred)
{
    SortUnchecked_141a6d0(a_first, a_last, a_last - a_first, a_pred);
}

TextRecord141af80* Unique_141abe0(
    TextRecord141af80* a_first,
    TextRecord141af80* a_last,
    Equal_141b8b0      a_pred);  // callee at 0x141abe0

struct RecordArray_141b8b0
{
    TextRecord141af80* begin()
    {
        if (!heap00.empty()) {
            return heap00.data();
        }
        return inlineItems20;
    }

    const TextRecord141af80* begin() const
    {
        if (!heap00.empty()) {
            return heap00.data();
        }
        return inlineItems20;
    }

    TextRecord141af80* end()
    {
        if (!heap00.empty()) {
            return &heap00.data()[count18];
        }
        return &inlineItems20[count18];
    }

    const TextRecord141af80* end() const
    {
        if (!heap00.empty()) {
            return &heap00.data()[count18];
        }
        return &inlineItems20[count18];
    }

    void PushBack(const TextRecord141af80& a_item);  // callee at 0x141bd20
    void Erase(TextRecord141af80* a_first, TextRecord141af80* a_last);  // callee at 0x141bae0

    std::vector<TextRecord141af80, bnet::impl::StdAllocator<TextRecord141af80>> heap00;
    std::size_t                                                                 count18;
    TextRecord141af80                                                           inlineItems20[1];
};

static_assert(offsetof(RecordArray_141b8b0, count18) == 0x18, "count18 offset");
static_assert(offsetof(RecordArray_141b8b0, inlineItems20) == 0x20, "inlineItems20 offset");

struct State_141b8b0
{
    std::uint64_t       unk00;
    std::uint64_t       unk08;
    Lock13821d0         lock10;
    RecordArray_141b8b0 records18;
};

static_assert(offsetof(State_141b8b0, lock10) == 0x10, "lock10 offset");
static_assert(offsetof(State_141b8b0, records18) == 0x18, "records18 offset");

struct Owner_141b8b0
{
    State_141b8b0* state00;
};

struct Source_141b8b0
{
    const RecordArray_141b8b0* records00;
};

void Function141b8b0(Owner_141b8b0* a_self, const Source_141b8b0* a_source);  // compared: 0x141b8b0
