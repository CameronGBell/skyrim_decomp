// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; sibling body through a merged unit).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; see Adapted bodies.
// Adapted bodies: BSTArray::Add, from the merged header bscore/BSTArray_3aa130.h, which has it from the sibling file cited below.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (origin through the merged header)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3beae0 TESNPC::AddRelationship
// CI hash: 0x3beae0 ?AddRelationship@TESNPC@@QEAAXPEAVBGSRelationship@@@Z
#include "TESNPC_3beae0.h"

// Adds a relationship to the list of the actor's base, made on first use, unless it is there already.
void TESNPC::AddRelationship(BGSRelationship* a_relationship)
{
    BSTArray<BGSRelationship*>* known = relationships;
    if (!known) {
        known = new BSTArray<BGSRelationship*>;
        relationships = known;
    }
    if (known->Find(a_relationship) == kNotFound) {
        known->Add(a_relationship);
    }
}
