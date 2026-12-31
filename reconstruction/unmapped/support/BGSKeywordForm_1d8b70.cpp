// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d8b70 BGSKeywordForm::AddKeyword
// CI hash: 0x1d8b70 ?AddKeyword@BGSKeywordForm@@QEAAXPEAVBGSKeyword@@@Z
// Adapted bodies: none
#include "BGSKeywordForm_1d8b70.h"

namespace
{
// The allocation context for keyword lists.
constexpr std::uint32_t kKeywordMemoryContext = 0x65;
}

// Adds a keyword at the end of the list unless it is there already.
void BGSKeywordForm::AddKeyword(BGSKeyword* a_keyword)
{
    const AutoMemContext context(kKeywordMemoryContext);
    if (!a_keyword) {
        return;
    }

    bool found = false;
    for (std::uint32_t i = 0; i < numKeywords && !found; ++i) {
        found = keywords[i].keyword == a_keyword;
    }
    if (found) {
        return;
    }

    KeywordSlot1d8b70* const grown = new KeywordSlot1d8b70[numKeywords + 1];
    for (std::uint32_t i = 0; i < numKeywords; ++i) {
        grown[i] = keywords[i];
    }
    grown[numKeywords].keyword = a_keyword;
    delete[] keywords;
    keywords = grown;
    ++numKeywords;
}
