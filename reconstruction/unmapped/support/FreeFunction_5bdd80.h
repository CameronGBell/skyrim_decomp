// Source exposure: mixed (the pinned image listing; through skyrim/magic/ActiveEffect_5bcc20.h and bscore/BSString_5bdd80.h, names of the 2013 linker map, community declarations, a sibling scope class and sibling symbol-file names, labelled there; a similar sibling body named below).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none here; the string's bodies stand in bscore/BSString_5bdd80.h and are credited there
// ReplaceTagsWithText: SYMBOLS(tesv-2013-map); as in skyrim/magic/ActiveEffect_5bcc20.h
// ActiveEffectReplaceTagsFunc, BSString, Set, SetAt, GetLength, c_str: from skyrim/magic/ActiveEffect_5bcc20.h, labelled there
// ThreadScrapBlock, Allocate, Deallocate: from bscore/ThreadScrapBlock_3280e0.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140570000_5_o2.cpp:636 resembles ReplaceTagsWithText (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// isupper, toupper: OBSERVED; imports of the image
// g_text17e1070, kTagStart, kTagEnd, kModifierSign, kValueSign, FindBefore5bdd80, a_text, a_func, a_character, a_end, place, size, copy, position, start, end, text, modifier, value, capitalize, capital, index: GUESS(low)
#pragma once

#include <cstdint>
#include <string.h>

#include "../../bscore/BSString_5bdd80.h"
#include "../../bscore/ThreadScrapBlock_3280e0.h"
#include "../../skyrim/magic/ActiveEffect_5bcc20.h"

// The C runtime's, declared as in its own <ctype.h>, which is not among the headers a unit may include. Both are imported from its library.
extern "C" __declspec(dllimport) int __cdecl isupper(int a_character);  // import at 0x17c9208
extern "C" __declspec(dllimport) int __cdecl toupper(int a_character);  // import at 0x17c9200

extern const char g_text17e1070[];  // data at 0x17e1070

// The signs of a tag: its two ends, and what stands before the modifier and before the value.
constexpr char kTagStart = '<';
constexpr char kTagEnd = '>';
constexpr char kModifierSign = '.';
constexpr char kValueSign = '=';

// Finds a character of a text in front of a place, null when there is none. A sign that stands behind the end of a tag belongs to the text
// that follows, so it does not count.
inline char* FindBefore5bdd80(char* a_text, char a_character, const char* a_end)
{
    char* place = strchr(a_text, a_character);
    // NOTE: original tests the place against the end of the tag, although the text already ends there.
    if (place && place > a_end) {
        place = nullptr;
    }
    return place;
}

// Replaces each tag in angle brackets by the text the function object gives for it. A tag is a name that can be followed by a dot with a
// modifier and by an equals sign with a value. A tag for which there is no text stays in the text.
// The instances are 0x148e40, 0x5bdd80 and 0x949e40, each in the unit of its address.
template <class T>
void ReplaceTagsWithText(BSString& a_text, T& a_func)
{
    if (strchr(a_text.c_str(), kTagStart)) {
        // The text is written anew from a copy, and the tags are cut up in the copy.
        const std::uint32_t size = a_text.GetLength() + 1;
        char* const         copy = static_cast<char*>(ThreadScrapBlock::Allocate(size, 8));
        strcpy_s(copy, size, a_text.c_str());
        // literal: OBSERVED; empty string
        a_text.Set("");
        char* position = copy;
        for (char* start = strchr(position, kTagStart); start; start = strchr(position, kTagStart)) {
            char*       end = strchr(start, kTagEnd);
            const char* text = nullptr;
            if (end) {
                *end = 0;
                char* modifier = FindBefore5bdd80(start, kModifierSign, end);
                char* value = FindBefore5bdd80(start, kValueSign, end);
                if (modifier) {
                    *modifier++ = 0;
                }
                if (value) {
                    *value++ = 0;
                }
                bool capitalize = false;
                if (modifier) {
                    // The modifier can ask for a capital letter; that part is cut off before the function object sees it.
                    // BUG: original does not undo this cut when there is no text for the tag; everything behind it is lost then.
                    char* const capital = strstr(modifier, g_text17e1070);
                    if (capital) {
                        capitalize = true;
                        *capital = 0;
                    }
                }
                text = a_func(start + 1, modifier, value);
                if (text) {
                    *start = 0;
                    a_text += position;
                    std::uint32_t index = 0;
                    if (capitalize) {
                        index = a_text.GetLength();
                    }
                    a_text += text;
                    // BUG: original hands a character above 0x7F to both functions as a negative number.
                    if (capitalize && *text && !isupper(*text)) {
                        a_text.SetAt(index, static_cast<char>(toupper(*text)));
                    }
                } else {
                    *end = kTagEnd;
                    if (modifier) {
                        modifier[-1] = kModifierSign;
                    }
                    if (value) {
                        value[-1] = kValueSign;
                    }
                }
            }
            if (!text) {
                // Only the opening bracket is passed over; what follows it is searched for the next tag.
                *start = 0;
                a_text += position;
                // literal: OBSERVED; length folded. The original has the length as a constant; with the extern const char form, which was tried, there is none.
                a_text += "<";
                position = start + 1;
            } else {
                position = end + 1;
            }
        }
        a_text += position;
        ThreadScrapBlock::Deallocate(copy);
    }
}

// noinline: own body at 0x5bdd80; the image calls it out of line
extern template void ReplaceTagsWithText(BSString& a_text, ActiveEffectReplaceTagsFunc& a_func);  // compared: 0x5bdd80
