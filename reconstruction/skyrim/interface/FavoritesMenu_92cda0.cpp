// Source exposure: mixed (the pinned image listing; community declarations; merged units of this project).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x92cda0 FavoritesMenu::ProcessButton
// Adapted bodies: none
// wasUsed, isGamepad: GUESS(low)
#include "FavoritesMenu_92cda0.h"

// Lets a hotkey act once for each press: a gamepad button after it was held long enough, any other button at once. Returns
// whether the press had already been used.
bool FavoritesMenu::ProcessButton(ButtonEvent* a_event)
{
    const bool wasUsed = hotkeyUsed;
    const bool isGamepad = a_event->device == kGamepad;
    if (!wasUsed && ((!isGamepad && a_event->IsDown()) || (isGamepad && a_event->IsPressed() && a_event->heldDownSecs >= g_fHotKeyDelay20babf8.GetFloat()))) {
        Function92e110(Function92cef0(a_event->QUserEvent()));
        hotkeyUsed = true;
    } else if (a_event->IsReleased()) {
        hotkeyUsed = false;
    }
    return wasUsed;
}
