// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15f1f60 UI_Button15f1f60::SetState
// CI hash: 0x15f1f60 ?SetState@UI_Button15f1f60@@QEAAXH@Z
// Adapted bodies: UIShapeRef::operator=, through UI_Text.h, treated as adapted: shaped like GPtr::operator= (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110, MIT)
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "UI_Button15f1f60.h"

// Changes the state and gives the label and the icon the colours that go with it.
void UI_Button15f1f60::SetState(std::int32_t a_state)
{
    state = a_state;
    if (a_state == kState_Ready) {
        if (label) {
            label->SetColor(readyColor);
        }
        if (icon) {
            SetIconColor(greyColor);
        }
    } else if (a_state == kState_Focused) {
        if (label) {
            label->SetColor(textColor);
        }
        if (icon) {
            SetIconColor(focusColor);
        }
    } else if (a_state == kState_Off) {
        if (label) {
            label->SetColor(kOffColor);
        }
        if (icon) {
            icon->red = kOffShade;
            icon->green = kOffShade;
            icon->blue = kOffShade;
        }
    }
}
