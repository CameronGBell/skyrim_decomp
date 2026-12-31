// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x116ef00 IMenu::Function116ef00
// Adapted bodies: none
#include "IMenu_116ef00.h"

// Tells the movie which input device is in use, then shows or hides the cursor to suit it when the menu asks for that.
void IMenu::Function116ef00(GFxMovieView* a_movie)
{
    const bool gamepad = g_inputDeviceManager3204b30->Functioncf97b0();
    if (a_movie && a_movie->IsAvailable(g_setPlatformMethod1a9a238)) {
        GFxValue args[2];
        args[0].SetNumber(gamepad ? 1u : 0u);
        args[1].SetBoolean(false);
        a_movie->InvokeNoReturn(g_setPlatformMethod1a9a238, args, 2);
    }

    if (menuFlags & kUpdateUsesCursor) {
        if (RefreshCursor116ef00(gamepad)) {
            menuFlags |= kUsesCursor;
        } else {
            menuFlags &= ~kUsesCursor;
        }

        if (RefreshCursor116ef00(gamepad)) {
            if (g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->cursorMenu)) {
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->cursorMenu, UI_MESSAGE_TYPE::kUpdate, nullptr);
            } else {
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->cursorMenu, UI_MESSAGE_TYPE::kShow, nullptr);
            }
        } else {
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->cursorMenu, UI_MESSAGE_TYPE::kHide, nullptr);
        }
    }
}
