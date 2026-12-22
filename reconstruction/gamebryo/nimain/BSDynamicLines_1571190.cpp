// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf5d9a0 / 0xf5e670 (reconstruction/gamebryo/nianimation/NiMultiTargetTransformController_f5d9a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1571190 BSDynamicLines::CreateObject
// CI hash: 0x1571190 ?CreateObject@BSDynamicLines@@SAPEAVNiObject@@XZ
// 0x15717b0 BSDynamicLines::CreateStreamObject
// CI hash: 0x15717b0 ?CreateStreamObject@BSDynamicLines@@SAPEAVNiObject@@XZ
// 0x1571300 BSDynamicLines::BSDynamicLines
// CI hash: 0x1571300 ??0BSDynamicLines@@QEAA@XZ
// Adapted bodies: none written here; AutoMemContext::AutoMemContext comes from the shared header, which cites its source.
#include "BSDynamicLines_1571190.h"

#include "bscore/AutoMemContext.h"

// Starts empty, marked as its own geometry type.
BSDynamicLines::BSDynamicLines() :
    unk160(nullptr),
    unk168(0),
    unk170()
{
    type = 13;
}

// Builds an empty object under its memory context.
NiObject* BSDynamicLines::CreateObject()
{
    AutoMemContext context(0x3D);
    return new BSDynamicLines;
}

// Builds an empty object for the stream loader, under the same context.
NiObject* BSDynamicLines::CreateStreamObject()
{
    AutoMemContext context(0x3D);
    return new BSDynamicLines;
}
