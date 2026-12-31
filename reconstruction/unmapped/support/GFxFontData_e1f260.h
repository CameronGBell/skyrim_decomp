// Source exposure: mixed (pinned image listing, CrashLogger and Address Library names, community declarations in GRefCountImplCore.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxFontData::SetTextureGlyphData, GFxFontData::GetGlyphBounds: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxFontData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; GFxFontData_e1a190.h lacks the shape and metric arrays used here
// GlyphBox_e1f260, GlyphOutline_e1f260, GlyphMetric_e1f260, textureGlyphData, glyphShapes, glyphCount, metrics, metricCount, advance, left, top, width, height, right, bottom: GUESS(low); inferred from glyph indexing, reference ownership and dimensions
// GRefCountNTSImpl, GPtr, AddRef, Release: declared in thirdparty/scaleform/GRefCountImplCore.h
// GFxFontData::GetGlyphWidth, GFxFontData::GetGlyphHeight: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); names corroborated after drafting, slot assignments inferred from the caller
#pragma once

#include "../../thirdparty/scaleform/GRefCountImplCore.h"

struct GlyphBox_e1f260
{
    float left;
    float top;
    float right;
    float bottom;
};

struct GlyphMetric_e1f260
{
    float advance;
    std::int16_t left;
    std::int16_t top;
    std::uint16_t width;
    std::uint16_t height;
};

class GlyphOutline_e1f260;

class GFxFontData
{
public:
    virtual ~GFxFontData();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual float GetGlyphWidth(unsigned index) const;
    virtual float GetGlyphHeight(unsigned index) const;

    void SetTextureGlyphData(GRefCountNTSImpl* data);
    GlyphBox_e1f260& GetGlyphBounds(unsigned index, GlyphBox_e1f260& box) const;

    std::uint8_t unk08[0x20];
    GPtr<GRefCountNTSImpl> textureGlyphData;
    GlyphOutline_e1f260** glyphShapes;
    std::uint64_t glyphCount;
    std::uint64_t unk40;
    void* codeTable;
    GlyphMetric_e1f260* metrics;
    std::uint64_t metricCount;
};
