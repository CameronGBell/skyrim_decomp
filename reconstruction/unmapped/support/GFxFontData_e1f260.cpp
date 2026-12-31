// Source exposure: mixed (pinned image listing, CrashLogger and Address Library names, community declarations in GRefCountImplCore.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe1f260 GFxFontData::SetTextureGlyphData
// CI hash: 0xe1f260 ?SetTextureGlyphData@GFxFontData@@QEAAXPEAVGRefCountNTSImpl@@@Z
#include "GFxFontData_e1f260.h"

// Take a reference first since the incoming data may already be installed.
void GFxFontData::SetTextureGlyphData(GRefCountNTSImpl* data)
{
    textureGlyphData = data;
}
