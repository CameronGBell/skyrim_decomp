// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of skyrim/interface/Console_909ad0.h, skyrim/interface/IMenu.h and skyrim/interface/UISaveLoadManager_990820.h, labelled there, of whose CommonLibSSE-NG declarations no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x958690 MainMenu::Accept
// CI hash: 0x958690 ?Accept@MainMenu@@UEAAXPEAVCallbackProcessor@@@Z
// IMenu, Accept: from skyrim/interface/IMenu.h, labelled there
// CallbackProcessor, MessageBoxMenu, PlayMenuSound, Process, g_playSoundName184ce08: from skyrim/interface/Console_909ad0.h, labelled there
// RegisterCallbacks, g_uiSaveLoadManager31e0140: from skyrim/interface/UISaveLoadManager_990820.h, labelled there
// a_processor, a_params: GUESS(low)
// Adapted bodies: none.
#include "MainMenu_958690.h"

// Registers the functions the movie of this menu calls.
void MainMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(kText_1b5ae78, Function958de0);
    a_processor->Process(kText_197b874, New);
    a_processor->Process(kText_197b878, QuitToDesktop);
    g_uiSaveLoadManager31e0140->RegisterCallbacks(a_processor);
    a_processor->Process(kText_197b888, ContinueLastSavedGame);
    a_processor->Process(kText_197b8a0, StartNewGame);
    a_processor->Process(kText_197b8b0, EndPressStartState);
    a_processor->Process(kText_197b8c8, OnDisabledLoadPress);
    a_processor->Process(kText_197b8e0, FadeOutStarted);
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
    a_processor->Process(kText_197b8f0, OpenCreditsMenu);
    a_processor->Process(kText_197b900, DoLoadDLCPlugins);
    a_processor->Process(kText_197b918, Function959310);
    a_processor->Process(kText_197b920, OpenMarketplace);
    a_processor->Process(kText_197b930, Help);
    a_processor->Process(kText_197b938, DoDeleteSaveUISanityCheck);
    a_processor->Process(kText_197b958, ActivateJoyConStrapInstruction);
    a_processor->Process(kText_197b978, ChangeUser);
    a_processor->Process(kText_197b984, Mod);
    a_processor->Process(kText_197b988, CreationClub);
    a_processor->Process(kText_197b998, DownloadAll);
    a_processor->Process(kText_197b9a8, Sky10DLCPressed);
    a_processor->Process(kText_197b9b8, OnPS5DataTransfer);
    a_processor->Process(kText_197b9d0, OnOunceDataTransfer);
    a_processor->Process(kText_197b9e8, FirstTimeOunceDataTransferCheck);
    a_processor->Process(kText_19769f0, MyLog);
}
