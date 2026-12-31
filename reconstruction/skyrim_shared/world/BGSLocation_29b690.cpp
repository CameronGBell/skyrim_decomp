// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing, drafted before the cited sibling was read; that one reads a second table after this one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_1_o2_mbstarray.cpp:149 (BGSLocation::LoadGameStaticData)
// 0x29b690 BGSLocation::LoadGameStaticData
// CI hash: 0x29b690 ?LoadGameStaticData@BGSLocation@@SAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "BGSLocation_29b690.h"

// Reads the table that SaveGameStaticData writes: how many entries it has, then the form ID and the value of each.
void BGSLocation::LoadGameStaticData(BGSLoadGameBuffer* apLoadGameBuffer)
{
    const AutoMemContext   memoryContext(kLocationContext);
    const BSWriteLockGuard guard(g_lock31a5738);
    const std::uint32_t    count = apLoadGameBuffer->LoadVariableSizedValue();
    for (std::uint32_t i = 0; i < count; ++i) {
        std::uint32_t    formID;
        SavedValue29b540 value;
        apLoadGameBuffer->LoadFormID(formID);
        apLoadGameBuffer->LoadDataEndian(&value, sizeof(value), kNoSwap);

        NoOpPreviousValueFunctor previous;
        g_table207b720.SetAtImpl(formID, value, previous);
    }
}
