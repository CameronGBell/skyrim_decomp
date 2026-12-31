// Source exposure: mixed (community declarations; run-time type information and the Fallout 4 program database through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x580090 OnLogin580090
// CI hash: 0x580090 ?OnLogin580090@@YAXH@Z
// box: GUESS(low)
// Adapted bodies: none here; String_5b5470::Set is in the included FreeFunction_95da80.h, declared there
#include "FreeFunction_580090.h"

// Opens the marketplace menu after a login, or shows the box for one kind of login error. Other results change nothing.
void OnLogin580090(std::int32_t a_result)
{
    if (a_result == kLoggedIn580090) {
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->marketplaceMenu, UI_MESSAGE_TYPE::kShow, nullptr);
    } else if (a_result == kVpcError71 || a_result == kVpcError72) {
        MessageBoxData_5b5470* const box = new MessageBoxData_5b5470();
        // literal: OBSERVED; length folded. A key of the interface's translation files, as in the merged Function95b410.
        box->bodyText = "$LoginError_VPC";
        box->buttons.Add(g_button_95b410);
        box->unk38 = 0x19;
        box->unk48 = 0x0A;
        QueueMessageBox_962a90(box);
    }
}
