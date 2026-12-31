// Source exposure: mixed (a similar Fallout 3 sibling body named by the origin check; the pinned image listing and its RTTI; community declarations; CrashLogger PDB names of the included merged header; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: written from the pinned image listing; the statement structure follows BSTArray::AddItem of the merged unit of 0x916b20 (reconstruction/bscore/BSTArray_916b20.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString, BSString::_data, BSString::_size, BSString::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::BSString, BSString::Set, a_text, a_length: GUESS(low)
// BSStringArray_1447d0, BSStringArray_1447d0::AddText, index, grower: GUESS(low) STANDIN; a view of the merged BSTArray with a string element
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30144 (BSString::BSString is similar to it by tools/check_origin.py; nothing was adapted from it)
// Adapted bodies: as named in the .cpp file. The origin check also reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_5_f4.cpp:253 resembles BSString::BSString (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_916b20.h"

// The engine's string with its own heap block. The merged bscore/BSStringT_10c5b0.h has no destructor and gives Set a 64-bit length.
class BSString
{
public:
    explicit BSString(const char* a_text) : _data(nullptr), _size(0), _capacity(0) { Set(a_text, 0); }

    // callee at 0x10d710: copies the text; a length of zero takes all of it
    bool Set(const char* a_text, std::uint32_t a_length);

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The merged BSTArray appends a copy of an element; here the new element is made from plain text.
class BSStringArray_1447d0 : public BSTArray<BSString>
{
public:
    std::uint32_t AddText(const char* a_text);  // compared: 0x1447d0
};
