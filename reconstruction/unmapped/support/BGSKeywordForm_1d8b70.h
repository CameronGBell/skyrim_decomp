// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSKeywordForm, GetDefaultKeyword, AddKeyword, keywords, numKeywords, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// KeywordSlot1d8b70, a_keyword, grown, found, Slot*: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

class BGSKeyword;

// One place of a keyword list, taken from the game's heap.
struct KeywordSlot1d8b70
{
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete[](void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }

    BGSKeyword* keyword;  // 00
};

// A form component that holds keywords.
class BGSKeywordForm
{
public:
    virtual void        Slot00();                   // 00
    virtual void        Slot01();                   // 01
    virtual void        Slot02();                   // 02
    virtual void        Slot03();                   // 03
    virtual void        Slot04();                   // 04
    virtual BGSKeyword* GetDefaultKeyword() const;  // 05

    void AddKeyword(BGSKeyword* a_keyword);  // compared: 0x1d8b70

    KeywordSlot1d8b70* keywords;     // 08
    std::uint32_t      numKeywords;  // 10
};
static_assert(offsetof(BGSKeywordForm, numKeywords) == 0x10, "BGSKeywordForm::numKeywords offset");
