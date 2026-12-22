// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x998ff0 MapZoomHandler::ProcessButton
// Adapted bodies: none.
#include "MapZoomHandler_998ff0.h"

// Computes the scaled zoom delta from a_event and applies it to menu10.
bool MapZoomHandler::ProcessButton(ButtonEvent998ff0* a_event)
{
    MapMenuPtr998ff0 menu(menu10);
    if (menu.ptr) {
        float delta = (a_event->id08 == 1)
            ? (g_zoomScaleA998ff0 * a_event->value28 * g_zoomScaleB998ff0)
            : (g_zoomScaleB998ff0 * a_event->value28);
        ControlMap998ff0* controlMap = g_controlMap998ff0;
        if (controlMap->zoomOut1F0 == *a_event->GetUserEvent()) {
            delta = -delta;
        }
        menu.ptr->zoomArea304A0.AdjustZoom558DB0(delta);
    }
    return true;
}
