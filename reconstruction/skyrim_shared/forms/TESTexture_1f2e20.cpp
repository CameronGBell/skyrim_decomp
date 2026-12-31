// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; the anonymous private Fallout 4 sibling, through BSStringT_10d660.h; symbol names and other sibling sources through the included headers; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, which has the same steps.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f2e20 TESTexture::Function1f2e20
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_9_o2.cpp:251
#include "TESTexture_1f2e20.h"

#include <cstdio>
#include <cstring>

#include "bscore/BSString_1271c0.h"

// From the C library.
extern "C" __declspec(dllimport) int isalpha(int a_character);

// The longest path with its end.
constexpr std::size_t kMaxPath = 260;

// Cuts the extension and a suffix of one letter, such as the one of a normal map, and puts the extension back.
const char* TESTexture::Function1f2e20(BSString& a_out, const char* a_textureName)
{
    if (!a_textureName) {
        return nullptr;
    }

    char name[kMaxPath];
    strcpy_s(name, sizeof(name), a_textureName);
    char* const dot = strrchr(name, '.');
    if (!dot) {
        return nullptr;
    }
    *dot = 0;

    const std::size_t nameLength = strlen(name);
    if (nameLength >= 2) {
        char* const end = name + nameLength;
        if (end[-2] == '_' && isalpha(end[-1])) {
            end[-2] = 0;
        }
    }

    char fileName[kMaxPath];
    sprintf_s(fileName, sizeof(fileName), g_fileNameFormat17fbf68, name);
    SetText(a_out, fileName);
    return a_out.pString ? a_out.pString : g_emptyText1b58020;
}
