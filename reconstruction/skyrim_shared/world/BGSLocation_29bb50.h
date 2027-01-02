// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_2_f4.cpp:61 (BGSLocation::Revert)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_f_f5.cpp:220 (BGSLocation::SetKeywordData; GetKeywordDataImpl, which has a plain loop there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_2_o2.cpp:279 (BGSLocation::LoadGame)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_2_o2.cpp:1467 (BSTArray::ForEach, through the merged bscore/BSTArray_ce0980.h)
// Adapted bodies: ForEachItem after BSTArray::ForEach in the merged bscore/BSTArray_ce0980.h (CC0-1.0); BGSLocation::GetKeywordDataImpl from the second file above, with a visitor for its loop; GetChangeFlag from f4blk_140380000_2_o2.cpp:202 (CC0-1.0)
// BGSLocation, LoadGame, Revert, KEYWORD_DATA, keyword, data, keywordData, lastChecked, cleared, everCleared, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kKeywordData, kCleared: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in BGSLocation::ChangeFlags there
// SetKeywordData, GetKeywordDataImpl, apKeyword, pResult, afVal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ForEachItem, a_array, a_functor, element, last: GUESS(low); BSTArray::ForEach in the merged bscore/BSTArray_ce0980.h, here outside the class, since the array of the included bscore/BSTArray_ce0a20.h has no such method
// GetChangeFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); BGSLoadFormBuffer::GetChangeFlag there, which takes the number of a flag. LoadGame of the sibling asks it for the keyword data and reads the cleared flag by its mask, as the two functions here do; it stands outside the class, since the included header of the buffer has no such method
// kKeywordDataBit: GUESS(low); the bit number of kKeywordData
// KEYWORD_DATA::KEYWORD_DATA, KeywordDataArray, kLocationMemoryContext, a_flags, a_bit, takeMatch, a_entry, unk20: GUESS(low)
// BSContainer, ForEachResult, TESForm, BGSKeyword, BGSLoadFormBuffer, BSTArray, AutoMemContext: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/ForEachResult.h"
#include "skyrim_shared/forms/BGSKeyword.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/saveload/BGSLoadFormBuffer_5d84e0.h"

// The memory context that locations are handled in.
constexpr std::uint32_t kLocationMemoryContext = 0x6B;

// Tells whether a set of change flags has the flag with the given number.
inline bool GetChangeFlag(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Hands every element of an array to the functor until it asks to stop.
template <class T, class A, class F>
void ForEachItem(BSTArray<T, A>& a_array, F& a_functor)
{
    for (typename BSTArray<T, A>::Iterator element = a_array.Begin(), last = a_array.End(); element != last; ++element) {
        if (a_functor(*element) == BSContainer::ForEachResult::kStop) {
            break;
        }
    }
}

// Partial view: the bases TESFullName and BGSKeywordForm lie in unk20.
class BGSLocation : public TESForm
{
public:
    // What a save can hold of a location.
    static constexpr std::uint32_t kKeywordDataBit = 30;
    static constexpr std::uint32_t kKeywordData = 1u << kKeywordDataBit;
    static constexpr std::uint32_t kCleared = 1u << 31;

    // A number that the location keeps under a keyword.
    struct KEYWORD_DATA
    {
        KEYWORD_DATA() : keyword(nullptr), data(0.0f) {}

        BGSKeyword* keyword;  // 00
        float       data;     // 08
    };
    static_assert(sizeof(KEYWORD_DATA) == 0x10, "KEYWORD_DATA size");

    using KeywordDataArray = BSTArray<KEYWORD_DATA, BSTArrayHeapAllocator>;

    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F; compared: 0x29b960
    void Revert(BGSLoadFormBuffer* a_buf) override;    // 12; compared: 0x29bb50

    void SetKeywordData(BGSKeyword* apKeyword, float afVal);  // compared: 0x29a750

    // The first entry for a keyword, or null.
    KEYWORD_DATA* GetKeywordDataImpl(const BGSKeyword* apKeyword)
    {
        KEYWORD_DATA* pResult = nullptr;
        const auto takeMatch = [apKeyword, &pResult](KEYWORD_DATA& a_entry) {
            if (a_entry.keyword == apKeyword) {
                pResult = &a_entry;
                return BSContainer::ForEachResult::kStop;
            }
            return BSContainer::ForEachResult::kContinue;
        };
        ForEachItem(keywordData, takeMatch);
        return pResult;
    }

    std::uint64_t    unk20[22];    // 20
    KeywordDataArray keywordData;  // D0
    std::uint32_t    lastChecked;  // E8
    bool             cleared;      // EC
    bool             everCleared;  // ED
};
static_assert(offsetof(BGSLocation, keywordData) == 0xD0, "BGSLocation::keywordData offset");
static_assert(offsetof(BGSLocation, cleared) == 0xEC, "BGSLocation::cleared offset");
