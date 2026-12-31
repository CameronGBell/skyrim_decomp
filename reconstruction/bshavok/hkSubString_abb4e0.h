// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; FO4 PDB layout; through the included header, sibling declarations).
// Code origin: declarations follow the cited sibling; the layout is the one of the merged class in reconstruction/bshavok/hkSubString.h.
// SPDX-License-Identifier: CC0-1.0
// hkSubString: CRASHLOGGER_PDB(59818@2026.10.24)
// m_start, m_end: SYMBOLS(fo4-pdb)
// operator==, length, rhs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_e_f4.cpp:495 resembles hkSubString::length (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"

// A partial view of a slice of a text. bshavok/hkSubString.h declares the same class with the comparison against a
// terminated string; this comparison of two slices is not among its members.
class hkSubString
{
public:
    // Whether both slices hold the same characters.
    hkBool operator==(const hkSubString& rhs) const;  // compared: 0xabb4e0

    // The number of characters in the slice.
    std::int32_t length() const { return static_cast<std::int32_t>(m_end - m_start); }

    const char* m_start;  // 00
    const char* m_end;    // 08
};
static_assert(sizeof(hkSubString) == 16, "hkSubString size");
