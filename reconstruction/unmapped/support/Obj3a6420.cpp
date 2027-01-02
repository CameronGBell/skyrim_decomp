// Source exposure: mixed (pinned image listing, community declarations and sibling sources through the project headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BGSScene::actors, BGSScene::actorFlags, BGSScene::actorProgressionFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetItemIndex, Remove: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via bscore/BSTArray_3c39c0.h
// BSTArrayBase, kNotFound: declared in the included array header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a6420 Obj3a6420::Function3a6420
// Adapted bodies: none
// CI hash: 0x3a6420 ?Function3a6420@Obj3a6420@@QEAAXI@Z
#include "Obj3a6420.h"

// Remove a scene actor by quest alias and discard both of its flag words.
void Obj3a6420::Function3a6420(unsigned a_aliasID)
{
    const unsigned index = actors.GetItemIndex(a_aliasID);
    if (index < BSTArrayBase::kNotFound) {
        actors.Remove(index, 1);
        actorFlags.Remove(index, 1);
        actorProgressionFlags.Remove(index, 1);
    }
}
