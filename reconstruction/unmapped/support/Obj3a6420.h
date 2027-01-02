// Source exposure: mixed (pinned image listing, community declarations and sibling sources through the project headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BGSScene::actors, BGSScene::actorFlags, BGSScene::actorProgressionFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetItemIndex, Remove: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via bscore/BSTArray_3c39c0.h
// BSTArrayBase, kNotFound: declared in the included array header.
// Obj3a6420, unknown00, Function3a6420: GUESS(low) STANDIN
// a_aliasID, index: GUESS(low) STANDIN
#pragma once

#include "bscore/BSTArray_3c39c0.h"

// Partial BGSScene as in skyrim_shared/quest/BGSScene_3a6310.h.
// That header uses BSTArray_ce0a20, which lacks GetItemIndex and Remove.
struct Obj3a6420
{
    char unknown00[0x38];  // 00
    BSTArray<unsigned> actors;  // 38
    BSTArray<unsigned> actorFlags;  // 50
    BSTArray<unsigned> actorProgressionFlags;  // 68

    void Function3a6420(unsigned a_aliasID);
};
