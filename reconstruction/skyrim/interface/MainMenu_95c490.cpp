// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included headers, named there: community declarations and an FO4 PDB name).
// Code origin: original reconstruction from the pinned image listing, in the form of the merged ShowModsNotMounted_95dd00 (unmapped/support/FreeFunction_95da80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x95c490 MainMenu::Function95c490
// CI hash: 0x95c490 ?Function95c490@MainMenu@@QEAAXXZ
// Adapted bodies: the message box part follows ShowModsNotMounted_95dd00 of the merged unmapped/support/FreeFunction_95da80.cpp
#include "MainMenu_95c490.h"

// Once the callee at 0x990c40 says yes and the menu's flag is set, shows a message when some content asks for an update, tells the
// movie that the start button has been dealt with, and clears the flag.
void MainMenu::Function95c490()
{
    g_uiSaveLoadManager31e0140->ResetRequest();
    const bool ready = g_uiSaveLoadManager31e0140->Function990c40();
    if (ready) {
        Function95ad80();
    }
    if (unk6E && ready) {
        if (g_contentChecker3223e00->CheckAny()) {
            MessageBoxData_95c490* const data = new MessageBoxData_95c490();
            // literal: OBSERVED; length folded. A key of the interface's translation files; the assignment takes the length of the text. The same text declared as an array elsewhere was tried and does not match, because its length is then not known here.
            data->bodyText = "$SKY10_UPDATE_REQUIRED";
            data->buttons.Add(g_button18eee18);
            data->unk38 = kMessageBoxUnk38;
            data->unk48 = kMessageBoxUnk48;
            data->callback = new NeedToUpdateCreationClubCallback;
            QueueMessageBox962a90(data);
        }
        FxResponseArgs<0>   answer;
        GFxMovieView* const movie = g_mainMenu3258220->uiMovie;
        FxDelegate::Invoke(movie, g_string197ba90, answer);
        unk6E = false;
    }
}
