// Source exposure: mixed (community headers; the pinned image listing; the sources named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x971760 RaceSexMenu::Function971760
// current: GUESS(low)
// Adapted bodies: none
#include "RaceSexMenu_971760.h"

// The camera move of the menu; none is under way at the start. The merged FreeFunction_9691e0.cpp has the same definition.
CameraMove g_cameraMove20bb890 = { 0, {}, {}, 0.0f, 0.0f, true };

// Starts a move of the camera to one of its two places. A move that is still under way goes on from where the camera is;
// otherwise the camera starts at the other place.
void RaceSexMenu::Function971760(bool a_second)
{
    if (!g_cameraMove20bb890.finished) {
        CameraPlace current;
        g_cameraMove20bb890.Function9737c0(current);
        StartMove(g_cameraMove20bb890, current, a_second ? g_cameraPlace3258520 : g_cameraPlace3258500, g_cameraMoveTime20bb828.data.f);
    } else {
        StartMove(g_cameraMove20bb890, a_second ? g_cameraPlace3258500 : g_cameraPlace3258520,
                  a_second ? g_cameraPlace3258520 : g_cameraPlace3258500, g_cameraMoveTime20bb828.data.f);
    }
}
