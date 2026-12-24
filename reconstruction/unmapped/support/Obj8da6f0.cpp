// Source exposure: mixed (community headers; sibling game-code names and body, fo4-private, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the array copy adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8da6f0 Obj8da6f0::Obj8da6f0
// CI hash: 0x8da6f0 ??0Obj8da6f0@@QEAA@AEBV0@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h
#include "Obj8da6f0.h"

// Starts with no object, and copies the array of a_rhs.
Obj8da6f0::Obj8da6f0(const Obj8da6f0& a_rhs) :
    unk00(),
    unk08(a_rhs.unk08)
{
}
