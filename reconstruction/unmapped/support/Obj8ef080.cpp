// Source exposure: mixed (community headers; sibling game-code names and body, fo4-private, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the array copy adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8ef080 Obj8ef080::Obj8ef080
// CI hash: 0x8ef080 ??0Obj8ef080@@QEAA@AEBV0@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h
#include "Obj8ef080.h"

// Shares the object of a_rhs and copies its array.
Obj8ef080::Obj8ef080(const Obj8ef080& a_rhs) :
    unk00(a_rhs.unk00),
    unk08(a_rhs.unk08)
{
}
