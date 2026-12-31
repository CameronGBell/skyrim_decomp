// Source exposure: mixed (pinned image listing and declarations via the included project headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// FreeFunction_e1f620, MetricFont, FontMetrics, MetricLogger, FontReporter: GUESS(low) STANDIN; finds two nonzero heights from glyph bounds
// IsBold, IsItalic, GlyphIndex, Bounds, Name, Height, Error, flags, font, firstHeight, secondHeight, log: GUESS(low); call arguments and coordinate use
// g_firstProbes, g_secondProbes, g_fontWeight, g_fontSlant, g_metricFailure, g_noStyle: GUESS(low); address and use as format arguments
// GRectF, top: from GRectF.h, labelled there
#pragma once

#include "../../thirdparty/scaleform/GRectF.h"
#include <cstring>

struct MetricFont
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual int GlyphIndex(unsigned short code);
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Bounds(int index, GRectF* box);
    virtual void Slot0D();
    virtual void Slot0E();
    virtual const char* Name();

    unsigned char unk08[0x14];
    unsigned flags;

    // Read the style bit used for the weight suffix.
    inline bool IsBold() const { return flags & 1; }

    // Read the style bit used for the slant suffix.
    inline bool IsItalic() const { return (flags >> 1) & 1; }
};

struct FontMetrics
{
    unsigned char unk00[0x18];
    MetricFont* font;
    unsigned char unk20[0x30];
    short secondHeight;
    short firstHeight;

    // Return the distance above the baseline for a known glyph.
    inline short Height(unsigned char code)
    {
        GRectF box;
        int index = font->GlyphIndex(code);
        if (index != -1) {
            font->Bounds(index, &box);
            return short(-box.top);
        }
        return 0;
    }
};

struct MetricLogger
{
    void Error(const char* format, ...);  // 0xd816c0
};

struct FontReporter
{
    unsigned char unk00[0x18];
    MetricLogger log;
};

extern const unsigned char g_firstProbes[10];  // 0x1a3e520
extern const unsigned char g_secondProbes[6];  // 0x1a3e52c
extern const char g_fontWeight[];  // 0x1a3e538
extern const char g_fontSlant[];  // 0x1a3e540
extern const char g_metricFailure[];  // 0x1a3e550
extern const char g_noStyle[];  // 0x1b58020
void FreeFunction_e1f620(FontMetrics* metrics, FontReporter* reporter);
