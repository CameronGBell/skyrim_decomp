// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf5d9a0 / 0xf5e670 (reconstruction/gamebryo/nianimation/NiMultiTargetTransformController_f5d9a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10c2c30 bhkPoseArray::CreateObject
// CI hash: 0x10c2c30 ?CreateObject@bhkPoseArray@@SAPEAVNiObject@@XZ
// 0x10c3310 bhkPoseArray::CreateStreamObject
// CI hash: 0x10c3310 ?CreateStreamObject@bhkPoseArray@@SAPEAVNiObject@@XZ
// Adapted bodies: none written here; AutoMemContext::AutoMemContext comes from the shared header, which cites its source.
#include "bhkPoseArray_10c2c30.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object under its memory context.
NiObject* bhkPoseArray::CreateObject()
{
    AutoMemContext context(0x3D);
    return new bhkPoseArray;
}

// Builds an empty object for the stream loader, under the same context.
NiObject* bhkPoseArray::CreateStreamObject()
{
    AutoMemContext context(0x3D);
    return new bhkPoseArray;
}
