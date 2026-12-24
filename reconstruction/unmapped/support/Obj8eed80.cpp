// Source exposure: mixed (community headers; sibling game-code names and body, fo4-private, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the array copy adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8eed80 Obj8eed80::Obj8eed80
// CI hash: 0x8eed80 ??0Obj8eed80@@QEAA@AEBV0@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h
#include "Obj8eed80.h"

// Copies the values of a_rhs, all but unk04, and then its array.
Obj8eed80::Obj8eed80(const Obj8eed80& a_rhs) :
    unk00(a_rhs.unk00),
    unk08(a_rhs.unk08),
    unk18(a_rhs.unk18),
    unk20(a_rhs.unk20),
    unk24(a_rhs.unk24),
    unk30(a_rhs.unk30)
{
}
