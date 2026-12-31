// Source exposure: mixed (pinned image listing, RTTI, community declarations and the sources of the included headers).
// Code origin: project draft for 0x96b480 revised using the pinned image and the shared input declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x96b480 RaceSexMenu::ProcessButton
// Adapted bodies: none
#include "RaceSexMenu_96b480.h"

// Start a drag in the model area and end it on release.
bool RaceSexMenu::ProcessButton(ButtonEvent* a_event)
{
    if (a_event->IsDown() && g_menuCursor3210e38->cursorPosX / screenWidth > 0.45f) {
        rotateHeld = true;
    } else if (IsReleased(*a_event)) {
        rotateHeld = false;
    }
    return false;
}
