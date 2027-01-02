// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_2_o2.cpp:279
// 0x29b960 BGSLocation::LoadGame
// Adapted bodies: BGSLocation::LoadGame from the cited sibling body (CC0-1.0)
// count, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kFirstVersionWithEverCleared, memoryContext, loaded, savedID: GUESS(low)
#include "BGSLocation_29b960.h"

namespace
{
// Older saves have one cleared mark only.
constexpr std::uint8_t kFirstVersionWithEverCleared = 0x26;
}

// Reads what the save has changed: the cleared marks and the numbers kept under keywords.
void BGSLocation::LoadGame(BGSLoadFormBuffer* a_buf)
{
    const AutoMemContext memoryContext(kLocationMemoryContext);
    TESForm::LoadGame(a_buf);
    if (a_buf->changeFlags & kCleared) {
        a_buf->LoadValue(cleared);
        if (a_buf->GetVersion() >= kFirstVersionWithEverCleared) {
            a_buf->LoadValue(everCleared);
        } else {
            everCleared = cleared;
        }
    }
    if (GetChangeFlag(a_buf->changeFlags, kKeywordDataBit)) {
        const std::uint32_t count = a_buf->Function637e10();
        keywordData.SetSize(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            KEYWORD_DATA& loaded = keywordData[i];
            std::uint32_t savedID = 0;
            a_buf->ReadFormID(savedID);
            loaded.keyword = dynamic_cast<BGSKeyword*>(TESForm::LookupFormById(savedID));
            a_buf->LoadValue(loaded.data);
        }
    }
}
