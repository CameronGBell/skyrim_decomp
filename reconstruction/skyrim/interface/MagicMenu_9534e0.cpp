// Source exposure: mixed (community declarations and sibling sources through the included header; the pinned image listing; CrashLogger PDB names and type information of the executable through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class is declared in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9534e0 MagicMenu::SaveIndices
// Adapted bodies: none
#include "MagicMenu_9534e0.h"

// Keeps where the lists of the menu stand: the script hands over an array with one index and then the indices of the saved array.
void MagicMenu::SaveIndices(const FxDelegateArgs& a_params)
{
    GFxValue element;
    a_params[0].GetElement(0, &element);
    g_savedIndex32580d0 = static_cast<std::int32_t>(element.GetNumber());
    g_savedIndices20bb138.Clear();
    for (std::uint32_t i = 0; i < a_params[0].GetArraySize() - 1; ++i) {
        a_params[0].GetElement(i + 1, &element);
        g_savedIndices20bb138.Add(static_cast<std::int32_t>(element.GetNumber()));
    }
}
