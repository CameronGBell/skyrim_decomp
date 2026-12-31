// Source exposure: mixed (the pinned image listing; through BSString_60b4f0.h and GFxValue_5736c0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Translator, ModPage5b49f0: GUESS(low) STANDIN; only what these functions need is declared
// g_showErrorName18f49d0, Translate, g_translator32111a8, g_modMenu32111b0, ShowError: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_60b4f0.h"
#include "skyrim/interface/GFxValue_5736c0.h"

extern const char g_showErrorName18f49d0[];  // data at 0x18f49d0

class Translator
{
public:
    void Translate(GFxValue& a_value, const char* a_text);  // callee at 0x116f100
};

extern Translator* g_translator32111a8;  // data at 0x32111a8
extern GFxValue    g_modMenu32111b0;      // data at 0x32111b0

// Only holds the function.
class ModPage5b49f0
{
public:
    static void ShowError(const char* a_text);
};
