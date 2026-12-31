// Source exposure: mixed (sibling sources, for resemblance only; community headers; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x945e20 InventoryMenu::RestoreIndices
// Adapted bodies: none
#include "InventoryMenu_945e20.h"

// Tells the menu's movie where its lists stood before: an empty value, one saved index, and then all the indices of the saved array.
void InventoryMenu::RestoreIndices()
{
    FxResponseArgsList args;
    args.Add(static_cast<double>(g_savedIndex3257dc0));
    for (std::uint32_t i = 0; i < g_savedIndices20baeb8.size; ++i) {
        args.Add(static_cast<double>(g_savedIndices20baeb8[i]));
    }
    FxDelegate::Invoke(uiMovie.get(), g_restoreIndicesName1978300, args);
}
