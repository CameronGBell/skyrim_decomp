// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// TextHighlight_e76130, TakeUnsetFrom, colors, flags, kStyleMask, kHasColor00, kHasColor04, kHasColor08, GetStyle, SetStyle, HasColor00, HasColor04, HasColor08, SetColor00, SetColor04, SetColor08, a_other, a_style, a_color: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: how a piece of text is marked. A style of three bits and three values that look like colours, each of which may be unset.
struct TextHighlight_e76130
{
    static constexpr std::uint8_t kStyleMask = 0x7;
    static constexpr std::uint8_t kHasColor00 = 0x8;
    static constexpr std::uint8_t kHasColor04 = 0x10;
    static constexpr std::uint8_t kHasColor08 = 0x20;

    // Takes over from another one each setting that this one does not have.
    void TakeUnsetFrom(const TextHighlight_e76130& a_other);  // compared: 0xe76130

    // The line style; zero means none.
    std::uint8_t GetStyle() const { return flags & kStyleMask; }
    void         SetStyle(std::uint8_t a_style)
    {
        flags &= ~kStyleMask;
        flags |= a_style;
    }

    // Whether a colour is set.
    bool HasColor00() const { return (flags & kHasColor00) != 0; }
    bool HasColor04() const { return (flags & kHasColor04) != 0; }
    bool HasColor08() const { return (flags & kHasColor08) != 0; }

    // Sets a colour and marks it as set.
    void SetColor00(std::uint32_t a_color)
    {
        flags |= kHasColor00;
        colors[0] = a_color;
    }
    void SetColor04(std::uint32_t a_color)
    {
        flags |= kHasColor04;
        colors[1] = a_color;
    }
    void SetColor08(std::uint32_t a_color)
    {
        flags |= kHasColor08;
        colors[2] = a_color;
    }

    std::uint32_t colors[3];  // 00
    std::uint8_t  flags;      // 0C
};
static_assert(offsetof(TextHighlight_e76130, flags) == 0x0C, "TextHighlight_e76130::flags offset");
