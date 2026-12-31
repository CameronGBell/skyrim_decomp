// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; FO4 PDB layout; through the included header, sibling declarations).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xabb4e0 hkSubString::operator==
// CI hash: 0xabb4e0 ??8hkSubString@@QEBA?AUhkBool@@AEBV0@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_1_o2.cpp:757
// Adapted bodies: operator== follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// len, a, b, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "hkSubString_abb4e0.h"

// Two slices that start at the same place are equal when they end together; other slices are compared character by character.
hkBool hkSubString::operator==(const hkSubString& rhs) const
{
    if (m_start == rhs.m_start) {
        return hkBool(m_end == rhs.m_end);
    }
    const std::int32_t len = length();
    if (len != rhs.length()) {
        return hkBool(false);
    }
    const char* a = m_start;
    const char* b = rhs.m_start;
    for (std::int32_t i = 0; i < len; ++i) {
        if (a[i] != b[i]) {
            return hkBool(false);
        }
    }
    return hkBool(true);
}
