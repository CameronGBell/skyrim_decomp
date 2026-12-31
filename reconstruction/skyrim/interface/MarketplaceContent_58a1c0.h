// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names and CrashLogger PDB names, labelled there).
// Code origin: adapted in the string bodies; otherwise written from the pinned image listing; the source class, the string, the array and the append come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSString::operator= and BSString::c_str of the included bscore/BSString_10d710.h, treated as adapted, have the form of BSStringT in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_e_o2.cpp:175 resembles BSString::operator= (as the included bscore/BSString_10d710.h says; not opened; nothing was adapted from it; CC0-1.0)
// MarketplaceContent: STANDIN EXE_RTTI; as in the merged unmapped/support/FreeFunction_58c5e0.h
// MarketplaceContent::Update, MarketplaceContent::Refresh, a_content, key, unk30, unk40, unk50, unk68, unk70, unk78, unk88, unk89, unk8A, unk8B, unk8C, unk8D, unk8E, unk8F, unk90, unk98, unkA8, unkB8, unkC8: GUESS(low) STANDIN
// BSPlatform::ContentObject228, unk00, unk98: GUESS(low) STANDIN; the class is only named in bscore/BSUserContent_584ba0.h
// Task_58a580, IsFinished, AppendMoved_58a580: from unmapped/support/FreeFunction_58a580.h, labelled there
// BSPlatform::BSBethesdaPlatform, instance: from skyrim/controls/BSBethesdaPlatform_1251ea0.h, labelled there
// BSPlatform::BSUserContent, BSPlatform::NumberedText, BSPlatform::TextPairKey, BSString, BSTArray, BSTArrayHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSUserContent_584ba0.h"
#include "../../unmapped/support/FreeFunction_58a580.h"
#include "../controls/BSBethesdaPlatform_1251ea0.h"

// guess: what the content has one of for each time it was brought up to date. Only the text that is read is named.
class BSPlatform::ContentObject228
{
public:
    std::uint64_t unk00[19];  // 00
    BSString      unk98;      // 98
};

// One item of the in-game store. Partial view, up to C8. Declared again: the closest merged view, the one in unmapped/support/FreeFunction_58c5e0.h,
// has at C8 an allocator and a number where this function appends to one array and reads its size. The names are those of that view.
class MarketplaceContent
{
public:
    virtual ~MarketplaceContent();  // 00; declared only, the slots after it are left out

    // Takes over what the store says about the content.
    void Update(BSPlatform::BSUserContent* a_content);  // compared: 0x58a1c0

    void Refresh();  // callee at 0x59bc40

    BSPlatform::TextPairKey  key;            // 08
    BSString                 unk30;          // 30
    BSString                 unk40;          // 40
    BSPlatform::NumberedText unk50;          // 50
    std::uint64_t            unk68;          // 68
    std::uint64_t            unk70;          // 70
    BSString                 unk78;          // 78
    bool                     unk88;          // 88
    bool                     unk89;          // 89
    bool                     unk8A;          // 8A
    bool                     unk8B;          // 8B
    bool                     unk8C;          // 8C
    bool                     unk8D;          // 8D
    bool                     unk8E;          // 8E
    bool                     unk8F;          // 8F
    bool                     unk90;          // 90
    BSString                 unk98;          // 98
    std::shared_ptr<void>    unkA8;          // A8, a Task_58a580
    std::shared_ptr<void>    unkB8;          // B8, a Task_58a580
    BSTArray<std::shared_ptr<BSPlatform::ContentObject1B0>, BSTArrayHeapAllocator> unkC8;  // C8
};
static_assert(offsetof(MarketplaceContent, unk50) == 0x50, "MarketplaceContent::unk50 offset");
static_assert(offsetof(MarketplaceContent, unk98) == 0x98, "MarketplaceContent::unk98 offset");
static_assert(offsetof(MarketplaceContent, unkA8) == 0xA8, "MarketplaceContent::unkA8 offset");
static_assert(offsetof(MarketplaceContent, unkC8) == 0xC8, "MarketplaceContent::unkC8 offset");
