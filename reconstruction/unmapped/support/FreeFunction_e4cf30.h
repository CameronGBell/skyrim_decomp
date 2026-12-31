// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through HighlighterPosIterator_e77690.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functione4cf30, GlyphEntry_e4cf30, HighlightIter_e4cf30, FontObj_e4cf30, ImageObj_e4cf30, GlyphIter_e4cf30, Line_e4cf30, LineBuffer_e4cf30: GUESS(low) STANDIN
// GetAdvance, IsNegAdvance, IsInvisible, GetLength, IsCompact, IsFinished, GetTextPos, Begin_e087c0, ReadFormat_e33f40, Step_e76010, Release_cf3270, Release_d4fb80, and all members: GUESS(low)
// Scaleform::Render::Text::HighlighterPosIterator, IsFinished: from bsscaleform/HighlighterPosIterator_e77690.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/HighlighterPosIterator_e77690.h"

struct GlyphEntry_e4cf30 {
    bool IsNegAdvance() const { return ((flags06 >> 6) & 1) != 0; }
    std::int32_t GetAdvance() const
    {
        return !IsNegAdvance() ? static_cast<std::int32_t>(advance02)
                               : -static_cast<std::int32_t>(advance02);
    }

    bool IsInvisible() const { return ((flags06 >> 8) & 1) != 0; }
    std::uint32_t GetLength() const { return lengthAndHeight04 >> 12; }

    std::uint16_t index00;
    std::uint16_t advance02;
    std::uint16_t lengthAndHeight04;
    std::uint16_t flags06;
};
static_assert(sizeof(GlyphEntry_e4cf30) == 0x8, "GlyphEntry_e4cf30 size");

struct HighlightIter_e4cf30 : public Scaleform::Render::Text::HighlighterPosIterator {
    void Step_e76010(std::uint32_t a_delta);  // callee at 0xe76010

    std::uint8_t unk18[0x50];
};
static_assert(sizeof(HighlightIter_e4cf30) == 0x68, "HighlightIter_e4cf30 size");

struct FontObj_e4cf30 {
    void Release_d4fb80();  // callee at 0xd4fb80
};

struct ImageObj_e4cf30 {
    void Release_cf3270();  // callee at 0xcf3270
};

struct GlyphIter_e4cf30 {
    ~GlyphIter_e4cf30()
    {
        if (image88 != nullptr) {
            image88->Release_cf3270();
        }
        if (font80 != nullptr) {
            font80->Release_d4fb80();
        }
    }

    bool IsFinished() const { return glyph00 == nullptr || glyph00 >= end08; }

    void ReadFormat_e33f40();  // callee at 0xe33f40

    void operator++()
    {
        if (delta94 == 0) {
            delta94 = glyph00->GetLength();
        }
        ++glyph00;
        if (glyph00->GetLength() > 0 && delta94 != 0 && !highlight18.IsFinished()) {
            highlight18.Step_e76010(delta94);
            delta94 = 0;
        }
        ReadFormat_e33f40();
    }

    GlyphEntry_e4cf30* glyph00;
    GlyphEntry_e4cf30* end08;
    void*              formatData10;
    HighlightIter_e4cf30 highlight18;
    FontObj_e4cf30*    font80;
    ImageObj_e4cf30*   image88;
    std::uint32_t      unk90;
    std::uint32_t      delta94;
};
static_assert(offsetof(GlyphIter_e4cf30, highlight18) == 0x18, "GlyphIter_e4cf30::highlight18 offset");
static_assert(offsetof(GlyphIter_e4cf30, font80) == 0x80, "GlyphIter_e4cf30::font80 offset");
static_assert(offsetof(GlyphIter_e4cf30, image88) == 0x88, "GlyphIter_e4cf30::image88 offset");
static_assert(offsetof(GlyphIter_e4cf30, delta94) == 0x94, "GlyphIter_e4cf30::delta94 offset");

struct Line_e4cf30 {
    GlyphIter_e4cf30 Begin_e087c0();  // callee at 0xe087c0

    bool IsCompact() const { return (flags00 & 0x80000000u) != 0; }

    std::uint32_t GetTextPos() const
    {
        if (IsCompact()) {
            std::uint32_t pos = textPos08 & 0xFFFFFFu;
            return pos == 0xFFFFFFu ? 0xFFFFFFFFu : pos;
        }
        return textPos08;
    }

    std::uint32_t flags00;
    std::uint32_t unk04;
    std::uint32_t textPos08;
    std::int32_t  offsetX0C;
};
static_assert(offsetof(Line_e4cf30, offsetX0C) == 0x0C, "Line_e4cf30::offsetX0C offset");

struct LineBuffer_e4cf30 {
    std::uint8_t  unk00[0x48];
    Line_e4cf30** lines48;
    std::uint32_t lineCount50;
    std::uint8_t  unk54[0x30];
    std::uint32_t hScrollOffset84;
};
static_assert(offsetof(LineBuffer_e4cf30, lines48) == 0x48, "LineBuffer_e4cf30::lines48 offset");
static_assert(offsetof(LineBuffer_e4cf30, lineCount50) == 0x50, "LineBuffer_e4cf30::lineCount50 offset");
static_assert(offsetof(LineBuffer_e4cf30, hScrollOffset84) == 0x84, "LineBuffer_e4cf30::hScrollOffset84 offset");

std::size_t Functione4cf30(LineBuffer_e4cf30* a_self, std::uint32_t a_lineIndex, float a_x);  // compared: 0xe4cf30
