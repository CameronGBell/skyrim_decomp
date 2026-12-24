// Source exposure: mixed (community headers; sibling game-code names and body, fo4-private, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the array copy adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8ce460 Obj8ce460::Obj8ce460
// CI hash: 0x8ce460 ??0Obj8ce460@@QEAA@AEBV0@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h
#include "Obj8ce460.h"

// Copies the value, shares both counted objects and copies the array and point of a_rhs.
Obj8ce460::Obj8ce460(const Obj8ce460& a_rhs) :
    unk00(a_rhs.unk00),
    unk08(a_rhs.unk08),
    unk10(a_rhs.unk10),
    unk28(a_rhs.unk28),
    unk38(a_rhs.unk38)
{
}
