// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9908a0 UISaveLoadManager::RegisterCallbacks
// CI hash: 0x9908a0 ?RegisterCallbacks@UISaveLoadManager@@QEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#include "UISaveLoadManager_9908a0.h"

// Registers the functions the movie of the manager's menu calls.
void UISaveLoadManager::RegisterCallbacks(CallbackProcessor* a_processor)
{
    a_processor->Process(g_populateCharacterListName1985240, SetEntryList);
    a_processor->Process(g_characterSelectedName1985258, Function990e00);
    a_processor->Process(g_sAVEName198526c, Function990f40);
    a_processor->Process(g_lOADName1985274, Function990f40);
    a_processor->Process(g_saveGameName1846dd8, Function990f30);
    a_processor->Process(g_loadGameName1846e08, Function990f20);
    a_processor->Process(g_prepSaveGameScreenshotName1985280, PostSaveRequest);
    a_processor->Process(g_isOKtoLoadName1985298, Function990e90);
    a_processor->Process(g_deleteSaveName19852a8, Function990e10);
    a_processor->Process(g_oRBISDeleteSaveName19852b8, Function990e20);
    a_processor->Process(g_forceStopSaveListLoadingName19852c8, Function990dd0);
}
