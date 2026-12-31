// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/Journal_SystemTab_9a74a0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9a81d0 Journal_SystemTab::Function9a81d0
// CI hash: 0x9a81d0 ?Function9a81d0@Journal_SystemTab@@QEAAXPEAVCallbackProcessor@@@Z
// 0x9a8dd0 Journal_SystemTab::Function9a8dd0
// CI hash: 0x9a8dd0 ?Function9a8dd0@Journal_SystemTab@@QEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering functions follow SleepWaitMenu::Accept.
#include "Journal_SystemTab_9a81d0.h"

// Registers the functions the movie calls for the input settings.
void Journal_SystemTab::Function9a81d0(CallbackProcessor* a_processor)
{
    a_processor->Process(g_requestInputMappingsName1988ea0, RequestInputMappings);
    a_processor->Process(g_startRemapModeName1988eb8, StartRemapMode);
    a_processor->Process(g_resetControlsToDefaultsName1988ec8, ResetControlsToDefaults);
    a_processor->Process(g_resetControlsToDefaultsOunceName1988ee0, ResetControlsToDefaultsOunce);
}

// Registers the functions the movie calls for the game settings.
void Journal_SystemTab::Function9a8dd0(CallbackProcessor* a_processor)
{
    a_processor->Process(g_requestGameplayOptionsName1989938, RequestGameplayOptions);
    a_processor->Process(g_requestDisplayOptionsName1989950, RequestDisplayOptions);
    a_processor->Process(g_requestAudioOptionsName1989968, RequestAudioOptions);
    a_processor->Process(g_optionChangeName1989980, OptionChange);
}
