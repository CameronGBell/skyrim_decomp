// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: adapted through the included headers; the element is written and the instantiation chosen from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission); the body stands in BSTArray_ce0a20.h; the copy members of BSString from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT), which stand in BSString_10d710.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (through the merged bscore/BSTArray_ce0a20.h; the file itself was not opened)
// BSTArray, BSTArrayHeapAllocator, ConstructItems: from bscore/BSTArray_ce0a20.h, labelled there; BSString: from bscore/BSString_10d710.h, labelled there; BSFixedString: from bscore/BSFixedString.h, labelled there
// Element93c370: from bscore/BSTArray_93c370.h, labelled there
// Element93cb20: GUESS(low); the name in the merged bscore/BSTArray_93cb20.h, which gives the same element stand-in members and an array template of its own
// unk00, unk10, name, unk28, unk40, unk48, unk50, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSFixedString.h"
#include "BSTArray_ce0a20.h"
#include "BSTArray_93c370.h"

// An element with two texts, a pooled name and a list of pairs of texts.
struct Element93cb20
{
    BSString                                          unk00;  // 00
    BSString                                          unk10;  // 10
    BSFixedString                                     name;   // 20
    BSTArray<Element93c370, BSTArrayHeapAllocator>    unk28;  // 28
    std::uint32_t                                     unk40;  // 40
    std::uint64_t                                     unk48;  // 48
    std::uint64_t                                     unk50;  // 50
    std::uint32_t                                     unk58;  // 58
};
static_assert(offsetof(Element93cb20, unk28) == 0x28, "Element93cb20::unk28 offset");
static_assert(sizeof(Element93cb20) == 0x60, "Element93cb20 size");
