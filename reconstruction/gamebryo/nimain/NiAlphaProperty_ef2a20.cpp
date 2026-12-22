// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf5d9a0 / 0xf5e670 (reconstruction/gamebryo/nianimation/NiMultiTargetTransformController_f5d9a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xef2a20 NiAlphaProperty::CreateObject
// CI hash: 0xef2a20 ?CreateObject@NiAlphaProperty@@SAPEAVNiObject@@XZ
// 0xef2be0 NiAlphaProperty::CreateStreamObject
// CI hash: 0xef2be0 ?CreateStreamObject@NiAlphaProperty@@SAPEAVNiObject@@XZ
// Adapted bodies: none written here; AutoMemContext::AutoMemContext comes from the shared header, which cites its source.
#include "NiAlphaProperty_ef2a20.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object under its memory context.
NiObject* NiAlphaProperty::CreateObject()
{
    AutoMemContext context(0x3D);
    return new NiAlphaProperty;
}

// Builds an empty object for the stream loader, under the same context.
NiObject* NiAlphaProperty::CreateStreamObject()
{
    AutoMemContext context(0x3D);
    return new NiAlphaProperty;
}
