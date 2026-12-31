// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1171ed0, DecodeUtf8_1171ed0, CharRange_1171ed0, Font_1171ed0, g_lang_1171ed0, g_langA_1171ed0, g_langB_1171ed0, g_rangesA_1171ed0, g_rangesB_1171ed0, min, max, chars28, HasChar, a_self, a_text, a_cursor, a_ch: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CharRange_1171ed0
{
    float min;  // 00
    float max;  // 04
};
static_assert(offsetof(CharRange_1171ed0, max) == 0x04, "max offset");
static_assert(sizeof(CharRange_1171ed0) == 0x08, "CharRange_1171ed0 size");

std::uint32_t DecodeUtf8_1171ed0(const char** a_cursor);  // rva: 0xd048a0

struct Font_1171ed0
{
    bool HasChar(std::uint32_t a_ch) const
    {
        bool found = false;
        // literal: OBSERVED; empty string
        const char*   cursor = chars28 ? chars28 : "";
        std::uint32_t cur = DecodeUtf8_1171ed0(&cursor);
        while (!found && cur != 0) {
            if (a_ch == cur) {
                found = true;
            }
            cur = DecodeUtf8_1171ed0(&cursor);
        }
        return found;
    }

    std::uint8_t unk00[0x28];  // 00
    const char*  chars28;      // 28
};
static_assert(offsetof(Font_1171ed0, chars28) == 0x28, "chars28 offset");

extern const char*            g_lang_1171ed0;       // rva: 0x20779f0
extern const char             g_langA_1171ed0[];    // rva: 0x1a9acc0
extern const char             g_langB_1171ed0[];    // rva: 0x1a9acd0
extern const CharRange_1171ed0 g_rangesA_1171ed0[4];  // rva: 0x333bc38
extern const CharRange_1171ed0 g_rangesB_1171ed0[9];  // rva: 0x333bc60

// Checks whether every UTF-8 codepoint in a_text is supported by the font's character set or active language ranges.
bool Function1171ed0(const Font_1171ed0* a_self, const char* a_text);  // compared: 0x1171ed0
