// Source exposure: mixed (the pinned image listing; through the included header: community headers, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextHighlight, Style and its values, kStyleMask, kHasBackgroundColor, kHasTextColor, kHasUnderlineColor, kOpaque: GUESS(low) STANDIN; named after the members of the script object
// backgroundColor, textColor, underlineColor, flags, SetStyle, SetTextColor, SetBackgroundColor, SetUnderlineColor, Return_d951c0, All parameters: GUESS(low)
// g_textColorName_1a28fd0, g_backgroundColorName_1a28fe0, g_underlineColorName_1a306b8, g_underlineStyleName_1a306c8, g_dottedText_1a306d8, g_singleText_1a306e0, g_thickText_1a306e8, g_ditheredSingleText_1a306f0, g_ditheredThickText_1a30700: GUESS(low)
#pragma once

#include "GASFnCall_d0c840.h"

// How a highlighted part of a text field is drawn. Each colour counts only when its flag is set.
class TextHighlight
{
public:
    enum Style : std::uint8_t
    {
        kNoUnderline = 0,
        kSingle = 1,
        kThick = 2,
        kDotted = 3,
        kDitheredSingle = 4,
        kDitheredThick = 5
    };

    static constexpr std::uint8_t kStyleMask = 0x07;
    static constexpr std::uint8_t kHasBackgroundColor = 0x08;
    static constexpr std::uint8_t kHasTextColor = 0x10;
    static constexpr std::uint8_t kHasUnderlineColor = 0x20;

    static constexpr std::uint32_t kOpaque = 0xFF000000;

    // Reads the object that a script gave as an argument. What the object does not say stays as in a_default.
    TextHighlight(const GASFnCall& a_call, std::uint32_t a_argIndex, const TextHighlight& a_default);  // compared: 0xd967b0

    // Gives a script an object that describes a highlight.
    static void Return_d951c0(const GASFnCall& a_call, const TextHighlight& a_highlight);  // compared: 0xd951c0

    void SetStyle(Style a_style)
    {
        flags &= ~kStyleMask;
        flags |= a_style;
    }
    void SetTextColor(std::uint32_t a_color)
    {
        textColor = a_color | kOpaque;
        flags |= kHasTextColor;
    }
    void SetBackgroundColor(std::uint32_t a_color)
    {
        backgroundColor = a_color | kOpaque;
        flags |= kHasBackgroundColor;
    }
    void SetUnderlineColor(std::uint32_t a_color)
    {
        underlineColor = a_color | kOpaque;
        flags |= kHasUnderlineColor;
    }

    std::uint32_t backgroundColor;  // 00
    std::uint32_t textColor;        // 04
    std::uint32_t underlineColor;   // 08
    std::uint8_t  flags;            // 0C, the style and which colours are set
};
static_assert(sizeof(TextHighlight) == 0x10, "TextHighlight size");

extern const char g_textColorName_1a28fd0[];  // rva: 0x1a28fd0, the script name of the text colour
extern const char g_backgroundColorName_1a28fe0[];  // rva: 0x1a28fe0, the script name of the background colour
extern const char g_underlineColorName_1a306b8[];  // rva: 0x1a306b8, the script name of the underline colour
extern const char g_underlineStyleName_1a306c8[];  // rva: 0x1a306c8, the script name of the underline style
extern const char g_dottedText_1a306d8[];  // rva: 0x1a306d8, the text for kDotted
extern const char g_singleText_1a306e0[];  // rva: 0x1a306e0, the text for kSingle
extern const char g_thickText_1a306e8[];  // rva: 0x1a306e8, the text for kThick
extern const char g_ditheredSingleText_1a306f0[];  // rva: 0x1a306f0, the text for kDitheredSingle
extern const char g_ditheredThickText_1a30700[];  // rva: 0x1a30700, the text for kDitheredThick
