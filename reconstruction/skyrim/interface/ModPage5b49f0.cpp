// Source exposure: mixed (the pinned image listing; through BSString_60b4f0.h and GFxValue_5736c0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5b49f0 ModPage5b49f0::ShowError
// CI hash: 0x5b49f0 ?ShowError@ModPage5b49f0@@SAXPEBD@Z
// Adapted bodies: none
#include "ModPage5b49f0.h"

// Shows an error text in the menu for the mods.
void ModPage5b49f0::ShowError(const char* a_text)
{
    GFxValue argument;
    const BSString text(a_text);
    g_translator32111a8->Translate(argument, text.c_str());
    g_modMenu32111b0.Invoke(g_showErrorName18f49d0, nullptr, &argument, 1);
}
