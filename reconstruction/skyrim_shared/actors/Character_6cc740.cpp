// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned listing.
// 0x6cc740 Character_6cc740::SetFocus
// Adapted bodies: none
// CI hash: 0x6cc740 ?SetFocus@Character_6cc740@@QEAAXPEAUFocusTarget@@@Z
#include "Character_6cc740.h"

// Saves the focus handle and refreshes the player selection when the current entry is absent.
void Character_6cc740::SetFocus(FocusTarget* target)
{
    if (State_6af250() == 0 || State_6af250() == 1) {
        process->Reset_7286d0();
        if (process) {
            process->Clear_7285a0(0);
        }
        flags |= 0x4000;
        FocusHandle handle;
        focus.value = target ? target->GetHandle_2f60c0(handle)->value : gInvalidFocusHandle.value;
        if (this == gFocusPlayer && target) {
            auto* manager = gFocusManager;
            auto* entry = manager->current;
            if (manager->previous != entry && manager->Find(entry) == -1) {
                manager->Refresh_8f8f40();
            }
        }
    }
}
