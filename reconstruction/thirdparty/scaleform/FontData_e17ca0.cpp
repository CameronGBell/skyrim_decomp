// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers through the included header; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: the two constructors.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe17ca0 FontData::FontData
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_6_f4.cpp:7
// Adapted bodies: FontData::FontData and Font::Font, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// len: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "FontData_e17ca0.h"

// Starts an empty font of the given name that is not yet tied to the data of a movie.
FontData::FontData(const char* a_name, std::uint32_t a_fontFlags) :
    Font(a_fontFlags), Name(nullptr), CodeTable(nullptr), KerningPairs(nullptr)
{
    std::size_t len = std::strlen(a_name) + 1;
    Name = static_cast<char*>(g_globalHeap->Alloc(len, nullptr));
    if (Name) {
        CopyText(Name, std::strlen(a_name) + 1, a_name);
    }
    Flags |= FF_NotResolved;
}
