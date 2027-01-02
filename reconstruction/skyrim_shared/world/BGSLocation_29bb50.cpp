// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_2_f4.cpp:61
// 0x29bb50 BGSLocation::Revert
// Adapted bodies: BGSLocation::Revert from the cited sibling body (CC0-1.0)
// memoryContext: GUESS(low)
#include "BGSLocation_29bb50.h"

// Forgets what the save had changed: the cleared marks and the numbers kept under keywords.
void BGSLocation::Revert(BGSLoadFormBuffer* a_buf)
{
    const AutoMemContext memoryContext(kLocationMemoryContext);
    TESForm::Revert(a_buf);
    if (a_buf->oldChangeFlags & kCleared) {
        cleared = false;
        everCleared = false;
    }
    if (GetChangeFlag(a_buf->oldChangeFlags, kKeywordDataBit)) {
        keywordData.ReleaseStorage();
    }
}
