// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through bsscaleform/HighlighterPosIterator_e77690.h).
// Code origin: original reconstruction from the pinned image listing.
// Functione51dd0, GlyphEntry_e51dd0, HighlightIter_e51dd0, Font_e51dd0, Image_e51dd0, GlyphIter_e51dd0, GlyphLine_e51dd0, LineArray_e51dd0, LineBuffer_e51dd0, Cursor_e51dd0: GUESS(low) STANDIN
// RefPtr_e51dd0, index00, advance02, lenAndFlags04, flags06, GetLength, IsWordWrap, IsFinished_e77690, Advance_e76010, Release, ptr, glyph00, end08, formatData10, highlight18, font80, image88, unk90, delta94, IsFinished, ReadFormat_e33f40, Advance, flags00, textPos08, IsCompact, GetTextPos, Begin_e087c0, GetLine_e33220, FindLine_e4d6a0, lines48, buffer10: GUESS(low)
// a_self, a_charPos, a_outTextPos, a_delta, a_index, TestBit_e51dd0, a_flags, a_bit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/HighlighterPosIterator_e77690.h"

struct GlyphEntry_e51dd0
{
    std::uint32_t GetLength() const { return static_cast<std::uint32_t>(lenAndFlags04 >> 12); }
    bool IsWordWrap() const { return (flags06 & 0x100u) != 0; }

    std::uint16_t index00;
    std::uint16_t advance02;
    std::uint16_t lenAndFlags04;
    std::uint16_t flags06;
};
static_assert(sizeof(GlyphEntry_e51dd0) == 0x8, "GlyphEntry_e51dd0 size");

struct HighlightIter_e51dd0 : Scaleform::Render::Text::HighlighterPosIterator
{
    bool IsFinished_e77690() const;
    void Advance_e76010(std::uint32_t a_delta);

    std::uint8_t unk18[0x50];
};
static_assert(sizeof(HighlightIter_e51dd0) == 0x68, "HighlightIter_e51dd0 size");

struct Font_e51dd0
{
    void Release();  // 0xd4fb80
};

struct Image_e51dd0
{
    void Release();  // 0xcf3270
};

template <class T>
struct RefPtr_e51dd0
{
    ~RefPtr_e51dd0()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    T* ptr;
};

struct GlyphIter_e51dd0
{
    bool IsFinished() const { return !glyph00 || glyph00 >= end08; }
    void ReadFormat_e33f40();

    // Advances to the next glyph, forwarding accumulated character deltas to the highlight iterator.
    void Advance()
    {
        if (delta94 == 0) {
            delta94 = glyph00->GetLength();
        }
        ++glyph00;
        if (glyph00->GetLength() > 0 && delta94 != 0 && !highlight18.IsFinished_e77690()) {
            highlight18.Advance_e76010(delta94);
            delta94 = 0;
        }
        ReadFormat_e33f40();
    }

    GlyphEntry_e51dd0*        glyph00;
    GlyphEntry_e51dd0*        end08;
    void*                     formatData10;
    HighlightIter_e51dd0      highlight18;
    RefPtr_e51dd0<Font_e51dd0>  font80;
    RefPtr_e51dd0<Image_e51dd0> image88;
    std::uint32_t             unk90;
    std::uint32_t             delta94;
};
static_assert(offsetof(GlyphIter_e51dd0, highlight18) == 0x18, "GlyphIter_e51dd0::highlight18 offset");
static_assert(offsetof(GlyphIter_e51dd0, font80) == 0x80, "GlyphIter_e51dd0::font80 offset");
static_assert(offsetof(GlyphIter_e51dd0, image88) == 0x88, "GlyphIter_e51dd0::image88 offset");
static_assert(offsetof(GlyphIter_e51dd0, delta94) == 0x94, "GlyphIter_e51dd0::delta94 offset");
static_assert(sizeof(GlyphIter_e51dd0) == 0x98, "GlyphIter_e51dd0 size");

// Tests a flag bit by index, taking both word and bit number by value.
inline bool TestBit_e51dd0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

struct GlyphLine_e51dd0
{
    bool IsCompact() const { return TestBit_e51dd0(flags00, 31u); }

    std::uint32_t GetTextPos() const
    {
        if (IsCompact()) {
            std::uint32_t pos = textPos08 & 0xFFFFFFu;
            return (pos == 0xFFFFFFu) ? 0xFFFFFFFFu : pos;
        }
        return textPos08;
    }

    GlyphIter_e51dd0 Begin_e087c0();

    std::uint32_t flags00;
    std::uint32_t unk04;
    std::uint32_t textPos08;
};
static_assert(offsetof(GlyphLine_e51dd0, textPos08) == 0x8, "GlyphLine_e51dd0::textPos08 offset");

struct LineArray_e51dd0
{
    GlyphLine_e51dd0* GetLine_e33220(std::uint32_t a_index);
};

struct LineBuffer_e51dd0
{
    std::uint32_t FindLine_e4d6a0();

    std::uint8_t    unk00[0x48];
    LineArray_e51dd0 lines48;
};
static_assert(offsetof(LineBuffer_e51dd0, lines48) == 0x48, "LineBuffer_e51dd0::lines48 offset");

struct Cursor_e51dd0
{
    std::uint8_t       unk00[0x10];
    LineBuffer_e51dd0* buffer10;
};
static_assert(offsetof(Cursor_e51dd0, buffer10) == 0x10, "Cursor_e51dd0::buffer10 offset");

GlyphEntry_e51dd0* Functione51dd0(Cursor_e51dd0* a_self, std::size_t a_charPos, std::size_t* a_outTextPos);
