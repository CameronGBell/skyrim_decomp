// Source exposure: mixed (the pinned image listing; through the included header, the sources that it names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15c34c0 Function15c34c0
// Adapted bodies: none
#include "FreeFunction_15c34c0.h"

// Writes the number, after its label, into the owner's text.
void Function15c34c0(Owner15c34c0* a_owner, std::uint64_t a_count)
{
    std::string text(g_label15c34c0, sizeof(g_label15c34c0) - 1);
    char number[0x80];
    BSsprintf(number, sizeof(number), g_fmt1b58908, static_cast<std::uint32_t>(a_count));  // the format takes 32 bits
    text += number;
    a_owner->text->SetText(text);
}
