// Source exposure: mixed (the pinned image listing; community headers through GFxValue.h and BSTArrayBase_5821b0.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x928b60 Function928b60
// Adapted bodies: GFxValue::SetMember via bsscaleform/GFxValue.h (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "FreeFunction_928b60.h"

// Updates the item preview, required ingredients list, and craftability flag for the highlighted constructible entry.
void Function928b60(Menu_928b60* a_self)
{
    if (a_self->previewEntry160 != nullptr) {
        a_self->ShowPreview_9174d0(a_self->previewEntry160);
    } else {
        Entry_928b60* entry = a_self->highlightIndex150 < a_self->entryCount110
                                  ? &a_self->entries100[a_self->highlightIndex150]
                                  : nullptr;
        GFxValue required;
        if (entry != nullptr && entry->recipe10 != nullptr) {
            a_self->ShowPreview_9174d0(entry->item00);
            Collector_928b60 collector;
            entry->recipe10->CollectIngredients_917a90(&collector);
            if (collector.items00.size > 0) {
                a_self->view18->CreateArray(&required);
                for (Ingredient_928b60* it = collector.items00.Begin(); it != collector.items00.End(); ++it) {
                    a_self->AddRequirement_91e7c0(required, it->name00, it->requiredCount0C, it->playerCount08);
                }
            }
        }
        a_self->SetRequirements_927d50(g_requiresLabel_20af068, required, true);
    }

    a_self->menuObj38.SetMember(g_canCraftName_1973ca8, GFxValue(a_self->selectedIndex154 != -1));
}
