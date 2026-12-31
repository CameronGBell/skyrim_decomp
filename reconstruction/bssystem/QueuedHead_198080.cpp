// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through QueuedFile.h, a symbol name and a sibling name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x198080 QueuedHead::sub_140149FE0
// CI hash: 0x198080 ?sub_140149FE0@QueuedHead@@QEAAXPEAVActor@@@Z
// Adapted bodies: none
#include "QueuedHead_198080.h"

// Has the actor's base object make the head, gives the head the actor's 3D and handle,
// and asks the actor for one more value unless its base object is unique.
void QueuedHead::sub_140149FE0(Actor* a_actor)
{
    AutoMemContext context(0x51);

    TESNPC* const npc = a_actor->baseObject;
    npc->Function3c3cb0(a_actor, &head);
    head->Function14e7f80(a_actor->Get3D1(false));

    BSFaceGenNiNode* const node = head;
    if (node) {
        node->unk15C = a_actor->CreateRefHandle();
    }
    if (!npc->IsUnique()) {
        a_actor->Function696ba0(&unk48);
    }
}
