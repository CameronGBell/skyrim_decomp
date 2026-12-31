// Source exposure: mixed (the pinned image listing; through the included headers: its run-time type information, CommonLibSSE-NG bodies, names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database).
// Code origin: written from the pinned image listing; the three cases follow UI_button2::SetHighlighted in unmapped/support/UI_button2_16095b0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1609050 SetButtonState1609050
// CI hash: 0x1609050 ?SetButtonState1609050@@YAXPEAVUI_button2@@H@Z
// Adapted bodies: SetButtonState1609050, after UI_button2::SetHighlighted of unmapped/support/UI_button2_16095b0.cpp
#include "FreeFunction_1609050.h"

// Keeps the new state of the button and gives the label and the icon the colours of that state.
void SetButtonState1609050(UI_button2* a_button, std::int32_t a_state)
{
    a_button->state = a_state;
    if (a_state == UI_button2::kState_Ready) {
        a_button->label->SetColor(a_button->textColor);
        if (a_button->icon) {
            a_button->SetIconColor(a_button->iconColor);
        }
    } else if (a_state == UI_button2::kState_Highlighted) {
        a_button->label->SetColor(a_button->highlightTextColor);
        if (a_button->icon) {
            a_button->SetIconColor(a_button->highlightIconColor);
        }
    } else if (a_state == UI_button2::kState_Off) {
        a_button->label->SetColor(UI_button2::kOffColor);
        if (a_button->icon) {
            a_button->icon->red = UI_button2::kOffShade;
            a_button->icon->green = UI_button2::kOffShade;
            a_button->icon->blue = UI_button2::kOffShade;
        }
    }
}
