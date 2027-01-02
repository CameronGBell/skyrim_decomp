// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_f_f5.cpp:220
// 0x29a750 BGSLocation::SetKeywordData
// Adapted bodies: BGSLocation::SetKeywordData from the cited sibling body (CC0-1.0)
// pData, temp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// memoryContext: GUESS(low)
#include "BGSLocation_29a750.h"

// Keeps a number under a keyword and marks the location as changed. A keyword that the location does not have yet is
// added, unless the number is zero.
void BGSLocation::SetKeywordData(BGSKeyword* apKeyword, float afVal)
{
    const AutoMemContext memoryContext(kLocationMemoryContext);
    KEYWORD_DATA* pData = GetKeywordDataImpl(apKeyword);
    if (!pData && afVal != 0.0f) {
        KEYWORD_DATA temp;
        temp.keyword = apKeyword;
        pData = &keywordData[keywordData.Add(temp)];
    }
    if (pData) {
        pData->data = afVal;
    }
    AddChange(kKeywordData);
}
