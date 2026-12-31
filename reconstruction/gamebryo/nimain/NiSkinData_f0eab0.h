// Source exposure: mixed (the pinned image listing; a similar body in the public sibling decompilation f4_decomp, named under Sibling source, no text taken from it; the accepted headers gamebryo/nimain/NiSkinData_f0db80.h and bscore/AutoMemContext.h with what they include, labelled there).
// Code origin: adapted from the accepted unit of 0xf89f80 (gamebryo/nimain/NiUVData_f89950.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_c_o2.cpp:701 resembles NiSkinData::CreateObject (no text was taken from it; CC0-1.0)
// g_zeroPoint331c458: GUESS(low); the accepted declarations of this point belong to other NiPoint3 types than the one used here
// NiSkinData, NiSkinData::CreateObject, NiTransform, NiMatrix3, NiPoint3, AutoMemContext, NiObject, boneData, bones, rootParentToSkin, skinPartition, kIdentityMatrix, rotate, scale, translate: from the included headers, labelled there
// context: GUESS(low)
// Adapted bodies: NiSkinData::CreateObject from the accepted gamebryo/nimain/NiUVData_f89950.cpp (0xf89f80).
#pragma once

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiSkinData_f0db80.h"

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// Starts without bones or partitions and with a transform that changes nothing.
inline NiSkinData::NiSkinData() :
    skinPartition(nullptr),
    boneData(nullptr),
    bones(0)
{
    rootParentToSkin.scale = 1.0f;
    rootParentToSkin.rotate = NiMatrix3::kIdentityMatrix;
    rootParentToSkin.translate = g_zeroPoint331c458;
}
