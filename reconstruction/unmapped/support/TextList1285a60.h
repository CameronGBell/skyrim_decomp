// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Text1285a60, TextList1285a60, NumberList1285a60, Function1285a60, SplitText_a70300, FreeBuffer_ce0ed0, g_separators_17f5da0: GUESS(low) STANDIN; the function at 0xa70300 is called Populate_a70300 in the merged FreeFunction_1295800.h
// c_str, Empty, text, length, capacity, a_text, a_separators, a_parts, a_keepEmpty, a_numbers, a_allocator, parts: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

void FreeBuffer_ce0ed0(BSTArrayHeapAllocator* a_allocator);  // callee at 0xce0ed0; gives the storage back

// A text of its own.
class Text1285a60
{
public:
    ~Text1285a60();  // callee at 0x10d6a0

    // literal: OBSERVED; empty string
    const char* c_str() const { return text ? text : ""; }

    char*         text;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(Text1285a60) == 0x10, "Text1285a60 size");

// Texts that go away with the list.
class TextList1285a60 : public BSTArray<Text1285a60, BSTArrayHeapAllocator>
{
public:
    ~TextList1285a60()
    {
        if (QItems()) {
            DestructItems(0, QSize());
            FreeBuffer_ce0ed0(this);
            iSize = 0;
        }
    }
};
static_assert(sizeof(TextList1285a60) == 0x18, "TextList1285a60 size");

// Numbers in the order they were read.
class NumberList1285a60 : public BSTArray<std::int32_t, BSTArrayHeapAllocator>
{
public:
    // Drops the numbers together with the storage.
    void Empty()
    {
        if (QItems()) {
            FreeBuffer_ce0ed0(this);
            iSize = 0;
        }
    }
};

extern const char g_separators_17f5da0[];  // rva: 0x17f5da0

// guess: cuts a text into parts at the separators.
void SplitText_a70300(const char* a_text, const char* a_separators, TextList1285a60& a_parts, bool a_keepEmpty);  // callee at 0xa70300

void Function1285a60(const char* a_text, NumberList1285a60& a_numbers);  // compared: 0x1285a60
