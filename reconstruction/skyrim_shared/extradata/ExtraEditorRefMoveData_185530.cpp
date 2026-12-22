// Source exposure: mixed (community headers; the pinned image listing; the Fallout 3 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; type and member names are adapted from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraEditorRefMoveData: EXE_RTTI
// BSExtraData, BSExtraData::next, NiPoint3, OBJ_REFR, TESObjectREFR, TESObjectREFR::data, ExtraEditorRefMoveData::realAngle, ExtraEditorRefMoveData::realLocation, ExtraEditorRefMoveData::oldLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the members the code needs
// ExtraEditorRefMoveData::ExtraEditorRefMoveData: GUESS(low)
// unk00: GUESS(low)
// 0x185530 ExtraEditorRefMoveData::ExtraEditorRefMoveData
// CI hash: 0x185530 ??0ExtraEditorRefMoveData@@QEAA@PEBVTESObjectREFR@@@Z
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to
// momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while
// drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles
// NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "ExtraEditorRefMoveData_185530.h"

// Records the angles and location of the reference, if there is one.
ExtraEditorRefMoveData::ExtraEditorRefMoveData(const TESObjectREFR* a_ref)
{
    if (a_ref) {
        realAngle = a_ref->data.angle;
        realLocation = a_ref->data.location;
        oldLocation = realLocation;
    }
}
