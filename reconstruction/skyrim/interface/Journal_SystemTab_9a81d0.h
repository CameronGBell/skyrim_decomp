// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/Journal_SystemTab_9a74a0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// g_requestInputMappingsName1988ea0, g_startRemapModeName1988eb8, g_resetControlsToDefaultsName1988ec8, g_resetControlsToDefaultsOunceName1988ee0, g_requestGameplayOptionsName1989938, g_requestDisplayOptionsName1989950, g_requestAudioOptionsName1989968, g_optionChangeName1989980: GUESS(low) STANDIN; named after the texts
// Journal_SystemTab, Journal_SystemTab::Function9a81d0, Journal_SystemTab::Function9a8dd0, Journal_SystemTab::RequestInputMappings, Journal_SystemTab::StartRemapMode, Journal_SystemTab::ResetControlsToDefaults, Journal_SystemTab::ResetControlsToDefaultsOunce, Journal_SystemTab::RequestGameplayOptions, Journal_SystemTab::RequestDisplayOptions, Journal_SystemTab::RequestAudioOptions, Journal_SystemTab::OptionChange, a_processor: from Journal_SystemTab_9a74a0.h, labelled there
// CallbackProcessor, CallbackProcessor::Process: from CallbackProcessor.h, labelled there
// Adapted bodies: the registering functions follow SleepWaitMenu::Accept.
#pragma once

#include "CallbackProcessor.h"
#include "Journal_SystemTab_9a74a0.h"

// The names the movie uses, declared only.
extern const char g_requestInputMappingsName1988ea0[];  // data at 0x1988ea0
extern const char g_startRemapModeName1988eb8[];  // data at 0x1988eb8
extern const char g_resetControlsToDefaultsName1988ec8[];  // data at 0x1988ec8
extern const char g_resetControlsToDefaultsOunceName1988ee0[];  // data at 0x1988ee0
extern const char g_requestGameplayOptionsName1989938[];  // data at 0x1989938
extern const char g_requestDisplayOptionsName1989950[];  // data at 0x1989950
extern const char g_requestAudioOptionsName1989968[];  // data at 0x1989968
extern const char g_optionChangeName1989980[];  // data at 0x1989980
