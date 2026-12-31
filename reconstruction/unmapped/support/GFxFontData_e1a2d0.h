// Source exposure: mixed (pinned image listing, CrashLogger and Address Library names, community declarations in GRefCountImplCore.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxFontData::GetGlyphBounds: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxFontData, GlyphBox_e1f260, GlyphOutline_e1f260: declared in GFxFontData_e1f260.h
// GetBounds, kTwipsPerPixel, kMissing, outline, bounds, metric: GUESS(low); fallback reads the dimensions from the glyph shape
#pragma once

#include "GFxFontData_e1f260.h"

class GlyphOutline_e1f260
{
public:
    virtual ~GlyphOutline_e1f260();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void GetBounds(GlyphBox_e1f260& box) const;
};
