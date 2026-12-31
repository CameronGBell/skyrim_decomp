// Source exposure: mixed (this project's unit for 0xa2ea70; the pinned image listing; bscore/BSFixedStringCS_14dd760.h and unmapped/support/FreeFunction_a2ea70.h, labelled there).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_a2ea70.cpp and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovableString2fec90, Function2fec90: GUESS(low) STANDIN
// a_rhs, a_storage, a_out, a_shortLength: GUESS(low)
// BSFixedString, BSFixedStringCS, QClassType: from the included headers, labelled there
// Storage_a2ea70, ReadValue, ScrapBuffer_a2ea70, buffer, Read: from unmapped/support/FreeFunction_a2ea70.h, labelled there
// value, length, err, shortLen, scrap, text, result: GUESS(low)
#pragma once

#include "bscore/BSFixedStringCS_14dd760.h"
#include "unmapped/support/FreeFunction_a2ea70.h"

// The shared string plus its move assignment, which bscore/BSFixedString.h does not declare; the function uses it to take over the string it has just built.
class MovableString2fec90 : public BSFixedString
{
public:
    // Starts empty.
    MovableString2fec90() = default;

    using BSFixedString::operator=;
    MovableString2fec90& operator=(BSFixedString&& a_rhs);         // callee at 0xeb1250
};

std::uint32_t Function2fec90(Storage_a2ea70* a_storage, BSFixedString& a_out, bool a_shortLength);  // compared: 0x2fec90
