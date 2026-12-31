// Source exposure: mixed (the pinned image listing; through FreeFunction_5bdd80.h, names of the 2013 linker map, community declarations, a sibling scope class, sibling symbol-file names and a sibling body named there, labelled there).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ReplaceTagsWithText: SYMBOLS(tesv-2013-map); as in skyrim/magic/ActiveEffect_5bcc20.h
// BSString, Effect, MagicItem: from skyrim/magic/ActiveEffect_5bcc20.h, labelled there
// EffectTags949e40, EffectTags949e40::operator(), replacement, effect, numberOpen, numberClose, item, a_text, a_func, a_tag, a_modifier, a_value: GUESS(low)
#pragma once

#include "FreeFunction_5bdd80.h"

// Gives the text that stands for a tag in the description of an effect that is shown with its item.
class EffectTags949e40
{
public:
    // Gives the text for a tag, or null when it knows none. A tag can have a modifier and a value; one that is missing is null.
    const char* operator()(const char* a_tag, const char* a_modifier, const char* a_value);  // callee at 0x94a430

    BSString    replacement;  // 00
    Effect*     effect;       // 10
    const char* numberOpen;   // 18
    const char* numberClose;  // 20
    MagicItem*  item;         // 28
};
static_assert(sizeof(EffectTags949e40) == 0x30, "EffectTags949e40 size");

// noinline: own body at 0x949e40; the image calls it out of line
extern template void ReplaceTagsWithText(BSString& a_text, EffectTags949e40& a_func);  // compared: 0x949e40
