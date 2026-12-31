// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15f6f10 LoadOrder::UpdateHints
// CI hash: 0x15f6f10 ?UpdateHints@LoadOrder@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// entries, entry: GUESS(low)
#include "LoadOrder_15f6f10.h"

// Shows the selected line in the panel at the side, and in the bar the buttons that do something with it.
void LoadOrder::UpdateHints()
{
    LoadOrderEntry* const* const entries = static_cast<LoadOrderEntry* const*>(list->entries.data);
    LoadOrderEntry* const        entry = entries[list->selected];
    if (entry) {
        // NOTE: original reads the content here without the test that the texts get.
        sidePanel->Show(entry->Unknown0E(), ItemsOf(entry), true, entry->content->GetUnkD5());
        if (list->selected != 0) {
            bar->SetHintText(UI_bottomBar::kHint_5, entry->content->unkE1 ? Localize(g_disableModText) : Localize(g_enableModText));
            bar->SetHintText(UI_bottomBar::kHint_1, entry->content->liked ? Localize(g_unlikeText) : Localize(g_likeText));
            if (!entry->Unknown0F()) {
                bar->HideHint(UI_bottomBar::kHint_1);
            } else {
                bar->ShowHint(UI_bottomBar::kHint_1);
            }
            bar->ShowHint(UI_bottomBar::kHint_4);
            bar->ShowHint(UI_bottomBar::kHint_0);
            bar->ShowHint(UI_bottomBar::kHint_5);
        } else {
            bar->HideHint(UI_bottomBar::kHint_4);
            bar->HideHint(UI_bottomBar::kHint_0);
            bar->HideHint(UI_bottomBar::kHint_1);
            bar->HideHint(UI_bottomBar::kHint_5);
        }
        bar->sizer->Layout();
    }
}
