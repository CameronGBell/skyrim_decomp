// Source exposure: mixed (sibling sources, for resemblance only; community headers; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9547b0 MagicMenu::RestoreIndices
// Adapted bodies: none in this file; skyrim/interface/IMenu_945050.h names those of its script value and argument helpers
#include "MagicMenu_9547b0.h"

// Tells the menu's movie where its lists stood before: an empty value, one saved index, and then all the indices of the saved array.
void MagicMenu::RestoreIndices()
{
    FxResponseArgsList args;
    args.Add(static_cast<double>(g_savedIndex32580d0));
    for (std::uint32_t i = 0; i < g_savedIndices20bb138.size; ++i) {
        args.Add(static_cast<double>(g_savedIndices20bb138[i]));
    }
    FxDelegate::Invoke(uiMovie.get(), g_restoreIndicesName1978300, args);
}
