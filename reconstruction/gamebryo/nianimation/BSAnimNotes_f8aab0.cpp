// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf5d9a0 / 0xf5e670 (reconstruction/gamebryo/nianimation/NiMultiTargetTransformController_f5d9a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf8aab0 BSAnimNotes::CreateObject
// CI hash: 0xf8aab0 ?CreateObject@BSAnimNotes@@SAPEAVNiObject@@XZ
// 0xf8acb0 BSAnimNotes::CreateStreamObject
// CI hash: 0xf8acb0 ?CreateStreamObject@BSAnimNotes@@SAPEAVNiObject@@XZ
// Adapted bodies: none written here; AutoMemContext::AutoMemContext comes from the shared header, which cites its source.
#include "BSAnimNotes_f8aab0.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object under its memory context.
NiObject* BSAnimNotes::CreateObject()
{
    AutoMemContext context(0x3F);
    return new BSAnimNotes;
}

// Builds an empty object for the stream loader, under the same context.
NiObject* BSAnimNotes::CreateStreamObject()
{
    AutoMemContext context(0x3F);
    return new BSAnimNotes;
}
