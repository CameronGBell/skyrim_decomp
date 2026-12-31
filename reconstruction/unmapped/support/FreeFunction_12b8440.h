// Source exposure: mixed (community declarations and sibling lines through BSTArray_ce0a20.h; the pinned image listing; the public Fallout 4 sibling decompilation, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing; operator== adapted from bscore/BSTArray_12b8aa0.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function12b8440, Text_12b8440, Element_12b8440, Arg_12b8440, Owner_12b8440, MakeElement_12b8440, data, length, capacity, unk0C, unk00, unk04, unk08, unk18, items, a_owner, a_arg, a_string, a_text, a_left, a_right, mine: GUESS(low) STANDIN
// Adapted bodies: operator==(const Text_12b8440&, const char*), operator==(const Text_12b8440&, const Text_12b8440&), operator==(const Element_12b8440&, const Element_12b8440&) from bscore/BSTArray_12b8aa0.h (this project, MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_4_o2.cpp:968 resembles operator== (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSTArray_ce0a20.h"

// Non-owning view of the BSString layout used by Element_12b8440 (destroyed out of line with Element_12b8440).
struct Text_12b8440
{
    // literal: OBSERVED; empty string
    const char* c_str() const { return data ? data : ""; }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(Text_12b8440) == 0x10, "Text_12b8440 size");

// Array element whose destructor lives out of line at 0x125ad10.
struct Element_12b8440
{
    ~Element_12b8440();  // external: 0x125ad10

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    Text_12b8440  unk08;  // 08
    Text_12b8440  unk18;  // 18
};
static_assert(offsetof(Element_12b8440, unk08) == 0x08, "Element_12b8440::unk08 offset");
static_assert(sizeof(Element_12b8440) == 0x28, "Element_12b8440 size");

// noinline: the target calls the append instantiation out of line.
extern template std::uint32_t BSTArray<Element_12b8440, BSTArrayHeapAllocator>::Add(const Element_12b8440&);

// Compares a Text_12b8440 against a C-string case-insensitively.
inline bool operator==(const Text_12b8440& a_string, const char* a_text)
{
    const char* mine = a_string.c_str();
    if (a_text) {
        if (_stricmp(mine, a_text) != 0) {
            return false;
        }
    } else if (a_string.data) {
        return false;
    }
    return true;
}

// Compares two Text_12b8440 values case-insensitively.
inline bool operator==(const Text_12b8440& a_left, const Text_12b8440& a_right)
{
    return a_left == a_right.c_str();
}

// Compares two Element_12b8440 entries by their first text and identifier.
inline bool operator==(const Element_12b8440& a_left, const Element_12b8440& a_right)
{
    return a_right.unk08 == a_left.unk08 && a_right.unk00 == a_left.unk00;
}

struct Arg_12b8440;

Element_12b8440 MakeElement_12b8440(const Arg_12b8440* a_arg);  // external: 0x125b430

// Partial owner object holding the BSTArray at 0x18.
struct Owner_12b8440
{
    std::uint8_t                                  unk00[0x18];  // 00
    BSTArray<Element_12b8440, BSTArrayHeapAllocator> items;        // 18
};
static_assert(offsetof(Owner_12b8440, items) == 0x18, "Owner_12b8440::items offset");

// Builds an Element_12b8440 from a_arg and appends it to items if not already present.
void Function12b8440(Owner_12b8440* a_owner, const Arg_12b8440* a_arg);  // compared: 0x12b8440
