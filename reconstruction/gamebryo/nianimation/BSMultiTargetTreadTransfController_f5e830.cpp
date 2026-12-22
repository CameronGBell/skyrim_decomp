// Source exposure: mixed (the pinned image listing and its run-time type information; sibling symbol-file names; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf5d9a0 / 0xf5e670 (reconstruction/gamebryo/nianimation/NiMultiTargetTransformController_f5d9a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf5e830 BSMultiTargetTreadTransfController::CreateObject
// CI hash: 0xf5e830 ?CreateObject@BSMultiTargetTreadTransfController@@SAPEAVNiObject@@XZ
// 0xf5f590 BSMultiTargetTreadTransfController::CreateStreamObject
// CI hash: 0xf5f590 ?CreateStreamObject@BSMultiTargetTreadTransfController@@SAPEAVNiObject@@XZ
// Adapted bodies: none written here; AutoMemContext::AutoMemContext comes from the shared header, which cites its source.
#include "BSMultiTargetTreadTransfController_f5e830.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object under its memory context.
NiObject* BSMultiTargetTreadTransfController::CreateObject()
{
    AutoMemContext context(0x3F);
    return new BSMultiTargetTreadTransfController;
}

// Builds an empty object for the stream loader, under the same context.
NiObject* BSMultiTargetTreadTransfController::CreateStreamObject()
{
    AutoMemContext context(0x3F);
    return new BSMultiTargetTreadTransfController;
}
