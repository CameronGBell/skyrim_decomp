// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15f7c00 LoadOrder::Function15f7c00
// CI hash: 0x15f7c00 ?Function15f7c00@LoadOrder@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// entries, entry: GUESS(low)
#include "LoadOrder_15f7c00.h"

// Goes back to the list, shows its selected line in the panel at the side and hides the buttons for a line.
void LoadOrder::Function15f7c00()
{
    focus = 0;
    Function1603c60(list);
    LoadOrderEntry* const* const entries = static_cast<LoadOrderEntry* const*>(list->entries.data);
    LoadOrderEntry* const        entry = entries[list->selected];
    if (entry) {
        // NOTE: original reads the content here without the test that the texts get.
        sidePanel->Show(entry->Unknown0E(), ItemsOf(entry), true, entry->content->GetUnkD5());
    }
    Unknown11();
    bar->HideHint(UI_bottomBar::kHint_4);
    bar->HideHint(UI_bottomBar::kHint_0);
    bar->HideHint(UI_bottomBar::kHint_1);
    bar->HideHint(UI_bottomBar::kHint_5);
    bar->sizer->Layout();
}
