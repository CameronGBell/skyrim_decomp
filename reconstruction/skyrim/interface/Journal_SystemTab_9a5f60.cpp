// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/Console_909ad0.h, skyrim/interface/Journal_SystemTab_9a74a0.h, skyrim/interface/ModManagerData_9a7610.h, skyrim/interface/UISaveLoadManager_9908a0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9a5f60 Journal_SystemTab::Accept
// CI hash: 0x9a5f60 ?Accept@Journal_SystemTab@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#include "Journal_SystemTab_9a5f60.h"

// Registers the functions the movie of this menu calls.
void Journal_SystemTab::Accept(CallbackProcessor* a_processor)
{
    g_uiSaveLoadManager31e0140->RegisterCallbacks(a_processor);
    a_processor->Process(g_requestIsOnPCName1988b80, Function9a76a0);
    a_processor->Process(g_quitToMainMenuName1988b90, MemoryManagerFactories_01_ns::Create_9a6470);
    a_processor->Process(g_quitToDesktopName197b878, Function9a64f0);
    a_processor->Process(g_setSaveDisabledName1988ba0, Function9a6510);
    a_processor->Process(g_setVersionTextName1988bb0, Function9a6970);
    a_processor->Process(g_populateHelpTopicsName1988bc0, Function9a6ac0);
    a_processor->Process(g_populateCreationClubTopicsName1988bd8, Function9a6f90);
    a_processor->Process(g_requestHelpTextName1988bf8, Function9a6bb0);
    a_processor->Process(g_requestCreationClubTextName1988c08, Function9a7070);
    a_processor->Process(g_getButtonFromUserEventName19769d8, TutorialMenu::GetButtonFromUserEvent);
    a_processor->Process(g_saveControlsName1988c20, Obj9a73e0::Function9a73e0);
    a_processor->Process(g_saveSettingsName1988c30, Function9a7410);
    a_processor->Process(g_shouldShowKinectTunerOptionName1988c40, Function9a74a0);
    a_processor->Process(g_openKinectTunerName1988c60, Obj9a75c0::Function9a75c0);
    a_processor->Process(g_quickSaveName1988c70, Obj9a75d0::Function9a75d0);
    a_processor->Process(g_modManagerMovieName18f4a30, ModManagerData::Request);
    Function9a8dd0(a_processor);
    Function9a81d0(a_processor);
}
