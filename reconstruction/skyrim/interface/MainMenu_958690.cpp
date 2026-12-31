// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, skyrim/interface/UISaveLoadManager_9908a0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x958690 MainMenu::Accept
// CI hash: 0x958690 ?Accept@MainMenu@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#include "MainMenu_958690.h"

// Registers the functions the movie of this menu calls.
void MainMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_cONTINUEName1b5ae78, Function958de0);
    a_processor->Process(g_nEWName197b874, Function958f70);
    a_processor->Process(g_quitToDesktopName197b878, Function959270);
    g_uiSaveLoadManager31e0140->RegisterCallbacks(a_processor);
    a_processor->Process(g_continueLastSavedGameName197b888, Function9590f0);
    a_processor->Process(g_startNewGameName197b8a0, MainMenu_959160::BeginNewGame);
    a_processor->Process(g_endPressStartStateName197b8b0, Function959290);
    a_processor->Process(g_onDisabledLoadPressName197b8c8, Obj9592d0::Function9592d0);
    a_processor->Process(g_fadeOutStartedName197b8e0, Function9590e0);
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
    a_processor->Process(g_openCreditsMenuName197b8f0, Function9592e0);
    a_processor->Process(g_doLoadDLCPluginsName197b900, Function959770);
    a_processor->Process(g_loadDLCName197b918, Function959310);
    a_processor->Process(g_openMarketplaceName197b920, Obj959760::Function959760);
    a_processor->Process(g_hELPName197b930, Obj9598b0::Function9598b0);
    a_processor->Process(g_doDeleteSaveUISanityCheckName197b938, Function9598c0);
    a_processor->Process(g_activateJoyConStrapInstructionName197b958, Obj959f10::Function959f10);
    a_processor->Process(g_changeUserName197b978, Obj959af0::Function959af0);
    a_processor->Process(g_mODName197b984, Obj959b20::Function959b20);
    a_processor->Process(g_creationClubName197b988, Obj959e40::Function959e40);
    a_processor->Process(g_downloadAllName197b998, Function959e80);
    a_processor->Process(g_sky10DLCPressedName197b9a8, Function959ea0);
    a_processor->Process(g_onPS5DataTransferName197b9b8, Obj959f00::Function959f00);
    a_processor->Process(g_onOunceDataTransferName197b9d0, Obj959f20::Function959f20);
    a_processor->Process(g_firstTimeOunceDataTransferCheckName197b9e8, Obj959f30::Function959f30);
    a_processor->Process(g_myLogName19769f0, Obj959f80::Function959f80);
}
