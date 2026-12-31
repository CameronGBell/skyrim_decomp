// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; what the included headers name; sibling source f4_decomp, only named there by the origin check).
// Code origin: written from the pinned image listing; the message box steps follow ConstructibleObjectMenu::Function920e30 (skyrim/interface/ConstructibleObjectMenu_920e30.cpp, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x920c30 CraftingSubMenus::SmithingMenu::Function920c30
// CI hash: 0x920c30 ?Function920c30@SmithingMenu@CraftingSubMenus@@QEAAXXZ
// Adapted bodies: SmithingMenu::Function920c30, the filling of the message box, after ConstructibleObjectMenu::Function920e30 of skyrim/interface/ConstructibleObjectMenu_920e30.cpp (MIT)
// entries, gain, data: GUESS(low)
#include "SmithingMenu_920c30.h"

// Asks the player to confirm the improvement of the selected item. If the item cannot be improved, says why and plays the matching sound.
void CraftingSubMenus::SmithingMenu::Function920c30()
{
    if (unk154 < unk100.size) {
        const SmithingItemEntry* const entries = GetEntries();
        const float                    gain = entries[unk154].unk24 - entries[unk154].unk20;
        if (entries[unk154].CanImprove()) {
            // NOTE: original fills the message box without testing whether there was memory for it.
            MessageBoxData* const data = new MessageBoxData();
            data->bodyText.Set(g_confirmText20afe48, 0);
            data->buttonText.AddText(g_buttonText20abc90);
            data->buttonText.AddText(g_buttonText20abca8);
            data->callback = new SmithingConfirmCallback(this);
            data->type = kMessageBoxType;
            data->unk48 = kMessageBoxUnk48;
            QueueMessageBox962a90(data);
        } else {
            if (!entries[unk154].unk29) {
                if (entries[unk154].item->GetEnchantment()) {
                    ShowNotification991a30(g_text20afe30, nullptr, true);
                } else {
                    ShowNotification991a30(g_text20afe18, nullptr, true);
                }
            // the opposite of the test in CanImprove
            } else if (!(gain >= kNeededGain)) {
                ShowNotification991a30(g_text20afe00, nullptr, true);
            } else {
                ShowNotification991a30(g_text20afde8, nullptr, true);
            }
            Function5e9ae0()->PlayMenuSound();
        }
    }
}
