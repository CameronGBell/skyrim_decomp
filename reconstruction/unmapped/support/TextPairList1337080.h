// Source exposure: mixed (type names in the pinned image; the pinned image listing; unmapped/support/GrowthAllocator.h, unmapped/buffers/FixedText125a110.h).
// Code origin: adapted from unmapped/support/TextList126f200.h (CC0-1.0); the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// TextPair1337080, first, second, CopyText, TextPairList1337080, heap, count, items, clear: GUESS(low) STANDIN
// FixedText125a110, GrowthAllocator: from the included headers, labelled there
// a_from, a_to, a_other, i: GUESS(low)
// Append, length, text: from buffers/FixedText125a110.h, labelled there; empty, _Buy, _Ucopy: names from the standard library
#pragma once

#include <cstddef>
#include <new>
#include <vector>

#include "GrowthAllocator.h"
#include "../buffers/FixedText125a110.h"

// Two texts.
struct TextPair1337080
{
    // Copies both texts.
    TextPair1337080(const TextPair1337080& a_other)
    {
        CopyText(first, a_other.first);
        CopyText(second, a_other.second);
    }

    // Starts the text empty and appends the other one to it.
    static void CopyText(FixedText125a110& a_to, const FixedText125a110& a_from)
    {
        a_to.length = 0;
        a_to.text[0] = 0;
        a_to.Append(a_from.text, a_from.length);
    }

    FixedText125a110 first;   // 00
    FixedText125a110 second;  // D8
};
static_assert(sizeof(TextPair1337080) == 0x1B0, "TextPair1337080 size");

// noinline: the target calls this member of the standard library out of line, at 0x133b9e0.
template <>
bool std::vector<TextPair1337080, GrowthAllocator<TextPair1337080>>::_Buy(const std::size_t);

// noinline: the target calls this member of the standard library out of line, at 0x13348a0.
template <>
template <>
TextPair1337080* std::vector<TextPair1337080, GrowthAllocator<TextPair1337080>>::_Ucopy<TextPair1337080*>(TextPair1337080*, TextPair1337080*, TextPair1337080*);

// noinline: the target calls this function of the standard library out of line, at 0x1334390.
template <>
TextPair1337080* std::_Copy_unchecked<TextPair1337080*, TextPair1337080*>(TextPair1337080*, TextPair1337080*, TextPair1337080*);

// A list that keeps a few items inside itself and moves to a vector when there are more.
struct TextPairList1337080
{
    TextPairList1337080& operator=(const TextPairList1337080& a_other);

    // Empties the storage in use.
    void clear()
    {
        if (heap.empty()) {
            for (std::size_t i = 0; i < count; ++i) {
                items[i].~TextPair1337080();
            }
        } else {
            heap.clear();
        }
        count = 0;
    }

    std::vector<TextPair1337080, GrowthAllocator<TextPair1337080>> heap;  // 00
    std::size_t count;                                                    // 18
    // The items kept in the list itself. Room for three: the list takes 0x530 bytes in the object that holds it.
    union
    {
        TextPair1337080 items[3];  // 20
    };
};
static_assert(offsetof(TextPairList1337080, items) == 0x20, "inline text offset");
static_assert(sizeof(TextPairList1337080) == 0x530, "TextPairList1337080 size");
