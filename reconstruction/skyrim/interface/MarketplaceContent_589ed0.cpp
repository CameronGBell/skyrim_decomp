// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names and CrashLogger PDB names, labelled there).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x589ed0 MarketplaceContent::CopyFrom_589ed0
// CI hash: 0x589ed0 ?CopyFrom_589ed0@MarketplaceContent@@QEAAXAEBVContent_58a580@@@Z
// Adapted bodies: BSString::BSString(const BSString&), BSString::operator= and BSString::c_str of the included bscore/BSString_10d710.h, after CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_e_o2.cpp:175 resembles BSString::operator= (as the included bscore/BSString_10d710.h says; not opened; nothing was adapted from it; CC0-1.0)
#include "MarketplaceContent_589ed0.h"

// Takes the key, the name, the two tasks, one flag and the items of the received content.
void MarketplaceContent::CopyFrom_589ed0(const Content_58a580& a_other)
{
    id = a_other.GetId();
    name = a_other.GetName();
    primaryTask = a_other.GetPrimaryTask();
    secondaryTask = a_other.GetSecondaryTask();
    unk8A = a_other.unkDB;
    ClearItems_575d80(itemsC8, true);
    const std::uint32_t count = a_other.GetItemCount();
    for (std::uint32_t i = 0; i < count; ++i) {
        AppendMoved_58a580(itemsC8, a_other.GetItem(i));
    }
}
