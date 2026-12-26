// Source exposure: mixed (community headers; sibling game-code names and body, fo4-private, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the array copy adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8eeeb0 Obj8eed80::Obj8eed80
// CI hash: 0x8eeeb0 ??0Obj8eed80@@QEAA@AEBUSource8eeeb0@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h
// a_source: GUESS(low); parameter names
#include "Obj8eed80_8eeeb0.h"

// Starts from the default values and copies the array of a_source.
Obj8eed80::Obj8eed80(const Source8eeeb0& a_source) :
    unk00(0),
    unk08(g_point8eeeb0),
    unk18(nullptr),
    unk20(g_value8eeeb0),
    unk24(),
    unk30(a_source.unk08)
{
}
