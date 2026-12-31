// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiString::ToPoint3 and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x156cd80 NiString::ToPoint3
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_3_f2.cpp:112
// Adapted bodies: NiString::{NiString, ~NiString, Release, Free, Header, FindOneOf, ToFloat, ToPoint3}, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// NiString::ToPoint3, separators, buffer, context, x, y, z: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_point: GUESS(low); names chosen here
#include "NiString_156cd80.h"

// Reads three coordinates from text in which spaces, tabs, parentheses or commas separate them.
bool NiString::ToPoint3(NiPoint3& a_point) const
{
    char separators[sizeof(g_name1b4b3a4)];
    std::memcpy(separators, g_name1b4b3a4, sizeof(separators));

    // The text is cut up in a copy of its own, which is freed on every way out.
    char* buffer = Function156e570(m_kHandle);
    char* context;
    NiString x(strtok_s(buffer, separators, &context));
    if (!x.ToFloat(a_point.x)) {
        Free(buffer);
        return false;
    }
    NiString y(strtok_s(nullptr, separators, &context));
    if (!y.ToFloat(a_point.y)) {
        Free(buffer);
        return false;
    }
    NiString z(strtok_s(nullptr, separators, &context));
    if (!z.ToFloat(a_point.z)) {
        Free(buffer);
        return false;
    }
    Free(buffer);
    return true;
}
