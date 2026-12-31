// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the header, community declarations, CrashLogger PDB names, 2013 map names and sibling-build symbol names).
// Code origin: the array copy follows momusdigital/f4_decomp@ac7151ed; the class around it is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbfa150 ArrayTable_bfa150::operator=
// CI hash: 0xbfa150 ??4ArrayTable_bfa150@@QEAAAEAV0@AEBV0@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1418f15b0.cpp:36
// Adapted bodies: hkArrayBase::copyFromArray from the sibling file above, CC0-1.0, as RowTable_bfa150::assign
#include "ArrayTable_bfa150.h"

// Copies the four values, then the table.
ArrayTable_bfa150& ArrayTable_bfa150::operator=(const ArrayTable_bfa150& a_other)
{
    unk00 = a_other.unk00;
    unk04 = a_other.unk04;
    unk08 = a_other.unk08;
    unk0C = a_other.unk0C;
    rows.assign(a_other.rows);
    return *this;
}
