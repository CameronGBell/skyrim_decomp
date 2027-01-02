// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: reconstruction using the project's line, iterator and document declarations, with adaptations listed below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obje4cb30, Functione4cb30, Functione4b740, Functione332c0, Functione32ce0, Begin_e087c0, GlyphLine, StartIndex, Buffer, visibleX, visibleY, viewX, viewY, flags: GUESS(low) STANDIN
// HasLine, a_pos, Advance, UpdateLayout, Functione32e40, a_index, a_glyph, width, offset, start, pos, a_x, a_y: GUESS(low)
// DocView, styledText: from DocView_e4f8e0.h, labelled there.
// LineBuffer, Line, LineArraye32b10, Iterator: from LineBuffer_e32b10.h through LineBuffer_e32ce0.h, labelled there.
// GlyphIter_e4cf30, GlyphEntry_e4cf30, IsNegAdvance, GetLength: from FreeFunction_e4cf30.h.
// Adapted bodies: Advance follows GlyphEntry_e4cf30::GetAdvance from FreeFunction_e4cf30.h (CC0-1.0) with a signed local. StartIndex follows Line_e4cf30::GetTextPos of FreeFunction_e4cf30.h (CC0-1.0) using LineBuffer fields.
#pragma once
#include "FreeFunction_e4cf30.h"
#include "thirdparty/scaleform/DocView_e4f8e0.h"
#include "thirdparty/scaleform/LineBuffer_e32ce0.h"

struct Obje4cb30 : Scaleform::Render::Text::DocView
{
    using Lines = Scaleform::Render::Text::LineBuffer;

    // The line array stores a common header. Treat the lines here as glyph lines,
    // since each is passed to the glyph iterator constructor at 0xe087c0.
    struct GlyphLine : Lines::Line
    {
        GlyphIter_e4cf30 Begin_e087c0();

        // Expand the compact marker as an unsigned position before adding a glyph count.
        std::uint32_t StartIndex() const
        {
            if (IsData8()) {
                const auto pos = Data8.TextPos;
                return pos == kNoTextPos ? 0xFFFFFFFFu : pos;
            }
            return Data32.TextPos;
        }
    };

    // Functione32ce0 is the FindLineAtYOffset call in LineBuffer_e32ce0.cpp.
    // Partial line buffer with the visible rectangle inside the unknown region of LineBuffer.
    struct Buffer
    {
        std::uint32_t Functione332c0() const;
        Lines::Iterator Functione32ce0(float a_y);
        Lines::Iterator Functione32e40(std::size_t a_index);
        Lines::LineArraye32b10 lines;
        std::uint8_t unk18[0x14];
        float visibleX;
        float visibleY;
        std::uint8_t unk34[0xDC];
    };

    // Reject a detached iterator, a position past the last line or a negative line number.
    static inline bool HasLine(const Lines::Iterator& a_pos)
    {
        return a_pos.pLineBuffer && a_pos.CurrentPos < a_pos.pLineBuffer->Lines.GetSize() && static_cast<int>(a_pos.CurrentPos) >= 0;
    }

    // Preserve the full signed range of a glyph's unsigned advance magnitude.
    static inline int Advance(const GlyphEntry_e4cf30& a_glyph)
    {
        const int width = a_glyph.advance02;
        return !a_glyph.IsNegAdvance() ? width : -width;
    }

    void Functione4b740();

    // Refresh the line buffer when either layout flag is set.
    void UpdateLayout()
    {
        if (flags & 3) {
            Functione4b740();
            flags &= ~3;
        }
    }

    std::size_t Functione4cb30(float a_x, float a_y);

    Buffer buffer;
    float viewX;
    float viewY;
    std::uint8_t unk160[0x68];
    std::uint8_t flags;
};
static_assert(offsetof(Obje4cb30, buffer) == 0x48, "line buffer");
static_assert(offsetof(Obje4cb30, viewX) == 0x158, "view origin");
static_assert(offsetof(Obje4cb30, flags) == 0x1C8, "layout flags");
