// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f0780 TESReactionForm::RemoveReaction
// Adapted bodies: none; BSSimpleList::RemoveHead is named in the included header
#include "TESReactionForm_1f0780.h"

// Takes a reaction out of the list; the reaction itself stays.
void TESReactionForm::RemoveReaction(GROUP_REACTION* a_reaction)
{
    AutoMemContext context(kFormContext);

    for (BSSimpleList<GROUP_REACTION*>* node = &reactions; node; node = node->next) {
        if (node->item == a_reaction) {
            node->RemoveHead(nullptr, nullptr);
            break;
        }
    }
}
