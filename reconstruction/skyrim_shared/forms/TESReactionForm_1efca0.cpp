// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1efca0 TESReactionForm::Function1efca0
// Adapted bodies: none; BSSimpleList::RemoveHead is named in the included header
#include "TESReactionForm_1efca0.h"

// Deletes all reactions.
void TESReactionForm::Function1efca0()
{
    AutoMemContext context(kFormContext);

    while (reactions.item) {
        delete reactions.item;
        reactions.RemoveHead(nullptr, nullptr);
    }
}
