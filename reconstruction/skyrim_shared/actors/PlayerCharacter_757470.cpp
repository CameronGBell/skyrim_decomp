// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x757470 PlayerCharacter::Function757470
// Adapted bodies: none
#include "PlayerCharacter_757470.h"

// Adds a unique target item to the list at +0x4B0 and formats its label into a temporary string.
void PlayerCharacter::Function757470(TargetItem757470* a_item)
{
    TempString757470 msg;
    if (a_item) {
        if (unk4B0.Contains(a_item)) {
            return;
        }
        unk4B0.PushFront(a_item);
        const char* fmt = g_labelFmt757470;
        const char* label = a_item->sub58.GetLabel();
        FormatString757470(&msg, fmt, label);
    }
}
