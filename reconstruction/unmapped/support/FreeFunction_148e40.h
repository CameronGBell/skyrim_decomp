// Source exposure: mixed (the pinned image listing; through FreeFunction_5bdd80.h, names of the 2013 linker map, community declarations, a sibling scope class, sibling symbol-file names and a sibling body named there, labelled there).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// DescriptionTags148b40, replacement, effect, tagStart, tagEnd: GUESS(low); as in the merged skyrim_shared/magic/Effect_148b40.h
// ReplaceTagsWithText: SYMBOLS(tesv-2013-map); as in skyrim/magic/ActiveEffect_5bcc20.h; the merged Effect_148b40.h declares the function at 0x148e40 as ExpandTags148e40
// BSString, Effect: from skyrim/magic/ActiveEffect_5bcc20.h, labelled there
// DescriptionTags148b40::operator(), a_text, a_func, a_tag, a_modifier, a_value: GUESS(low)
#pragma once

#include "FreeFunction_5bdd80.h"

// What the tags of an effect's description are replaced from: the effect that supplies the values and the texts around each value.
// RULE-EXCEPTION: R1, the merged header with this struct has a string class of its own under the name BSString; one unit cannot include both.
struct DescriptionTags148b40
{
    // Gives the text for a tag, or null when it knows none. A tag can have a modifier and a value; one that is missing is null.
    const char* operator()(const char* a_tag, const char* a_modifier, const char* a_value);  // callee at 0x149520

    BSString    replacement;  // 00
    Effect*     effect;       // 10
    const char* tagStart;     // 18
    const char* tagEnd;       // 20
};
static_assert(sizeof(DescriptionTags148b40) == 0x28, "DescriptionTags148b40 size");

// noinline: own body at 0x148e40; the image calls it out of line
extern template void ReplaceTagsWithText(BSString& a_text, DescriptionTags148b40& a_func);  // compared: 0x148e40
