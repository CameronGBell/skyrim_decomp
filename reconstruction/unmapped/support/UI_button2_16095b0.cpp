// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16095b0 UI_button2::SetHighlighted
// CI hash: 0x16095b0 ?SetHighlighted@UI_button2@@QEAAX_N@Z
// Adapted bodies: The ready and disabled cases follow UI_button2::SetActive in skyrim/interface/UI_button2.cpp. See that unit for the UIShapeRef attribution.
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "UI_button2_16095b0.h"

// Updates the label and icon for the current highlight, leaving inactive buttons dimmed.
void UI_button2::SetHighlighted(bool a_highlighted)
{
    UI_Text2* text = label;
    if (active) {
        if (a_highlighted) {
            state = kState_Highlighted;
            text->SetColor(highlightTextColor);
            if (icon) {
                SetIconColor(highlightIconColor);
            }
        } else {
            state = kState_Ready;
            text->SetColor(textColor);
            if (icon) {
                SetIconColor(iconColor);
            }
        }
    } else {
        state = kState_Off;
        text->SetColor(kOffColor);
        if (icon) {
            icon->red = kOffShade;
            icon->green = kOffShade;
            icon->blue = kOffShade;
        }
    }
}
