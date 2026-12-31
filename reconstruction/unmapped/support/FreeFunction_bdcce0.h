// Source exposure: mixed (one body from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; FreeFunction_ce7820.h, labelled there).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: CC0-1.0
// CopyTrimmedText_bdcce0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body
// CopyIfRoom_bdcce0: GUESS(low)
// a_dest, a_source, a_sourceLength, a_destSize, a_text, a_length, kBufferSize, first, last, fits: GUESS(low)
// buffer, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// strncpy_s: the C runtime's secure string copy function, as declared in the standard headers
// FindTrimmedBounds_ce7820: from unmapped/support/FreeFunction_ce7820.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "FreeFunction_ce7820.h"

// Copies the characters and ends them with a zero when they are fewer than the room less one; says whether they were.
inline bool CopyIfRoom_bdcce0(char* a_dest, std::uint32_t a_destSize, const char* a_text, std::size_t a_length)
{
    const bool fits = a_length < a_destSize - 1;
    if (fits) {
        strncpy_s(a_dest, a_length + 1, a_text, a_length);
        a_dest[a_length] = 0;
    }
    return fits;
}

bool CopyTrimmedText_bdcce0(char* a_dest, const char* a_source, std::uint32_t a_sourceLength, std::uint32_t a_destSize);
