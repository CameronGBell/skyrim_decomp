// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x909ad0 Console::Accept
// CI hash: 0x909ad0 ?Accept@Console@@UEAAXPEAVCallbackProcessor@@@Z
// 0x915020 CreateMenu<ContainerMenu>
// CI hash: 0x915020 ??$CreateMenu@VContainerMenu@@@@YAPEAVContainerMenu@@XZ
// 0x93c8a0 CreateMenu<HUDMenu>
// CI hash: 0x93c8a0 ??$CreateMenu@VHUDMenu@@@@YAPEAVHUDMenu@@XZ
// 0x94b5b0 LoadingMenu::Accept
// CI hash: 0x94b5b0 ?Accept@LoadingMenu@@UEAAXPEAVCallbackProcessor@@@Z
// 0x9508e0 CreateMenu<LockpickingMenu>
// CI hash: 0x9508e0 ??$CreateMenu@VLockpickingMenu@@@@YAPEAVLockpickingMenu@@XZ
// 0x962e80 MessageBoxMenu::Accept
// CI hash: 0x962e80 ?Accept@MessageBoxMenu@@UEAAXPEAVCallbackProcessor@@@Z
// 0x966c50 CreateMenu<MistMenu>
// CI hash: 0x966c50 ??$CreateMenu@VMistMenu@@@@YAPEAVMistMenu@@XZ
// 0x973750 CreateMenu<RaceSexMenu>
// CI hash: 0x973750 ??$CreateMenu@VRaceSexMenu@@@@YAPEAVRaceSexMenu@@XZ
// 0x978020 StatsMenu::Accept
// CI hash: 0x978020 ?Accept@StatsMenu@@UEAAXPEAVCallbackProcessor@@@Z
// 0x983b30 CreateMenu<StatsMenu>
// CI hash: 0x983b30 ??$CreateMenu@VStatsMenu@@@@YAPEAVStatsMenu@@XZ
// 0x985670 TrainingMenu::Accept
// CI hash: 0x985670 ?Accept@TrainingMenu@@UEAAXPEAVCallbackProcessor@@@Z
// 0x987140 TutorialMenu::Accept
// CI hash: 0x987140 ?Accept@TutorialMenu@@UEAAXPEAVCallbackProcessor@@@Z
// 0x99fa50 CreateMenu<MapMenu>
// CI hash: 0x99fa50 ??$CreateMenu@VMapMenu@@@@YAPEAVMapMenu@@XZ
// Adapted bodies: none.
#include "Console_909ad0.h"

// Registers the functions the movie of this menu calls.
void Console::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_executeCommandName1970d58, ExecuteCommand);
    a_processor->Process(g_hideCompleteName1970d68, HideComplete);
}

// Registers the functions the movie of this menu calls.
void LoadingMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_requestPlayerInfoName1978d98, RequestPlayerInfo);
    a_processor->Process(g_requestLoadingTextName1978db0, RequestLoadingText);
}

// Registers the functions the movie of this menu calls.
void MessageBoxMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_buttonPressName197c7e8, ButtonPress);
    a_processor->Process(g_playSoundName184ce08, PlayMenuSound);
}

// Registers the functions the movie of this menu calls.
void StatsMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_moveCameraName19806e0, MoveCamera);
    a_processor->Process(g_setFadedInName19806f0, SetFadedIn);
}

// Registers the functions the movie of this menu calls.
void TrainingMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_trainName19811d4, Train);
    a_processor->Process(g_exitName18a7274, Exit);
}

// Registers the functions the movie of this menu calls.
void TutorialMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_getButtonFromUserEventName19769d8, GetButtonFromUserEvent);
    a_processor->Process(g_closeMenuName196f4b0, CloseMenu);
}

// The functions the interface makes its menus with.
template ContainerMenu* CreateMenu<ContainerMenu>();
template HUDMenu* CreateMenu<HUDMenu>();
template LockpickingMenu* CreateMenu<LockpickingMenu>();
template MistMenu* CreateMenu<MistMenu>();
template RaceSexMenu* CreateMenu<RaceSexMenu>();
template StatsMenu* CreateMenu<StatsMenu>();
template MapMenu* CreateMenu<MapMenu>();
