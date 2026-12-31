// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG name of the string class; an FO3 sibling body it resembles, found by the similarity scan and not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its own declaration: the merged bscore/BSStringT_10c5b0.h declares no destructor, which the vector's cleanup needs
// BSString::Set, BSString::QString, BSString::pString, BSString::sLen, BSString::sMaxLen, a_other, a_text, a_maxLength: GUESS(low)
// std::vector: the toolchain's own headers; the units instantiate its members
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30144 resembles BSString::BSString (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <vector>

// A heap string: the characters, their count and the room for them.
class BSString
{
public:
    BSString(const BSString& a_other) : pString(nullptr), sLen(0), sMaxLen(0) { Set(a_other.QString(), 0); }
    ~BSString();  // callee at 0x10d6a0, declared only

    bool        Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710, declared only
    const char* QString() const { return pString ? pString : ""; }

    char*         pString;  // 00
    std::uint16_t sLen;     // 08
    std::uint16_t sMaxLen;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");
