// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names and CrashLogger PDB names, labelled there).
// Code origin: written from the pinned image listing; the source class, the string, the array and the key come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MarketplaceContent: STANDIN EXE_RTTI; as in the merged unmapped/support/FreeFunction_58c5e0.h
// MarketplaceContent::CopyFrom_589ed0, ClearItems_575d80, a_other, a_array, a_release, id, name, primaryTask, secondaryTask, unkNN, itemsC8: GUESS(low)
// Content_58a580, NumberedText_58a580, Task_58a580, Item_58a580, AppendMoved_58a580: from unmapped/support/FreeFunction_58a580.h, labelled there
// BSPlatform::BSContentId, BSString, BSTArray, BSTArrayHeapAllocator: from the included headers, labelled there
// Adapted bodies: BSString::BSString(const BSString&), BSString::operator= and BSString::c_str of the included bscore/BSString_10d710.h, after CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_e_o2.cpp:175 resembles BSString::operator= (as the included bscore/BSString_10d710.h says; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../../unmapped/support/FreeFunction_58a580.h"

#include <cstddef>
#include <cstdint>
#include <memory>

// One item of the in-game store. Declared again because no merged view has the members that the compared function writes as
// objects; the closest is the one in unmapped/support/FreeFunction_58c5e0.h. guess: that the key at 08 is a BSContentId.
class MarketplaceContent
{
public:
    virtual ~MarketplaceContent();  // 00; declared only, the slots after it are left out

    // Takes over what a received piece of content says.
    void CopyFrom_589ed0(const Content_58a580& a_other);  // compared: 0x589ed0

    BSPlatform::BSContentId id;                                               // 08
    BSString unk30;                                                           // 30
    BSString unk40;                                                           // 40
    NumberedText_58a580 name;                                                 // 50
    std::uint64_t unk68;                                                      // 68
    std::uint64_t unk70;                                                      // 70
    BSString unk78;                                                           // 78
    bool unk88;                                                               // 88
    bool unk89;                                                               // 89
    bool unk8A;                                                               // 8A
    bool unk8B;                                                               // 8B
    bool unk8C;                                                               // 8C
    bool unk8D;                                                               // 8D
    bool unk8E;                                                               // 8E
    bool unk8F;                                                               // 8F
    bool unk90;                                                               // 90
    BSString unk98;                                                           // 98
    std::shared_ptr<Task_58a580> primaryTask;                                 // A8
    std::shared_ptr<Task_58a580> secondaryTask;                               // B8
    BSTArray<std::shared_ptr<Item_58a580>, BSTArrayHeapAllocator> itemsC8;    // C8
};
static_assert(offsetof(MarketplaceContent, id) == 0x08, "MarketplaceContent::id offset");
static_assert(offsetof(MarketplaceContent, name) == 0x50, "MarketplaceContent::name offset");
static_assert(offsetof(MarketplaceContent, unk8A) == 0x8A, "MarketplaceContent::unk8A offset");
static_assert(offsetof(MarketplaceContent, primaryTask) == 0xA8, "MarketplaceContent::primaryTask offset");
static_assert(offsetof(MarketplaceContent, itemsC8) == 0xC8, "MarketplaceContent::itemsC8 offset");

// Destroys the pointers of an array, releases its storage when asked, and counts no elements.
void ClearItems_575d80(BSTArray<std::shared_ptr<Item_58a580>, BSTArrayHeapAllocator>& a_array, bool a_release);  // callee at 0x575d80
