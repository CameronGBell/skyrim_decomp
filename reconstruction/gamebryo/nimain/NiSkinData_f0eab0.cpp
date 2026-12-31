// Source exposure: mixed (the pinned image listing; a similar body in the public sibling decompilation f4_decomp, named under Sibling source, no text taken from it; the accepted headers gamebryo/nimain/NiSkinData_f0db80.h and bscore/AutoMemContext.h with what they include, labelled there).
// Code origin: adapted from the accepted unit of 0xf89f80 (gamebryo/nimain/NiUVData_f89950.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf0eab0 NiSkinData::CreateObject
// CI hash: 0xf0eab0 ?CreateObject@NiSkinData@@SAPEAVNiObject@@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_c_o2.cpp:701 resembles NiSkinData::CreateObject (no text was taken from it; CC0-1.0)
// Adapted bodies: NiSkinData::CreateObject from the accepted gamebryo/nimain/NiUVData_f89950.cpp (0xf89f80).
#include "NiSkinData_f0eab0.h"

// Builds an empty object under its memory context.
NiObject* NiSkinData::CreateObject()
{
    AutoMemContext context(0x40);
    return new NiSkinData;
}
