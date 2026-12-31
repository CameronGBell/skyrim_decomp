// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/Console_909ad0.h, skyrim/interface/Journal_SystemTab_9a74a0.h, skyrim/interface/ModManagerData_9a7610.h, skyrim/interface/UISaveLoadManager_9908a0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// ModManagerData, ModManagerData::Request: GUESS(low); from skyrim/interface/ModManagerData_9a7610.h, labelled there
// g_requestIsOnPCName1988b80, g_quitToMainMenuName1988b90, g_setSaveDisabledName1988ba0, g_setVersionTextName1988bb0, g_populateHelpTopicsName1988bc0, g_populateCreationClubTopicsName1988bd8, g_requestHelpTextName1988bf8, g_requestCreationClubTextName1988c08, g_getButtonFromUserEventName19769d8, g_saveControlsName1988c20, g_saveSettingsName1988c30, g_shouldShowKinectTunerOptionName1988c40, g_openKinectTunerName1988c60, g_quickSaveName1988c70, g_modManagerMovieName18f4a30: GUESS(low) STANDIN; named after the texts
// Function9a6510, Function9a6bb0, Function9a7070: GUESS(low) STANDIN; no merged header declares these addresses
// Function9a64f0, Function9a6970, Function9a6ac0, Function9a6f90, Function9a7410: GUESS(low) STANDIN; the merged headers of these addresses declare them over other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// MemoryManagerFactories_01_ns::Create_9a6470, MemoryManagerFactories_01_ns, Obj9a73e0::Function9a73e0, Obj9a73e0, Obj9a75c0::Function9a75c0, Obj9a75c0, Obj9a75d0::Function9a75d0, Obj9a75d0: GUESS(low) STANDIN; partial views under the names of the merged headers, which declare these functions with other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// g_quitToDesktopName197b878, UISaveLoadManager, UISaveLoadManager::RegisterCallbacks, g_uiSaveLoadManager31e0140: from skyrim/interface/UISaveLoadManager_9908a0.h, labelled there
// TutorialMenu, TutorialMenu::GetButtonFromUserEvent: from skyrim/interface/Console_909ad0.h, labelled there
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// Journal_SystemTab, Journal_SystemTab::Accept, Journal_SystemTab::Function9a74a0, Journal_SystemTab::Function9a76a0, Journal_SystemTab::Function9a81d0, Journal_SystemTab::Function9a8dd0: from skyrim/interface/Journal_SystemTab_9a74a0.h, labelled there
// a_processor: GUESS(low)
#pragma once

#include "CallbackProcessor.h"
#include "Console_909ad0.h"
#include "Journal_SystemTab_9a74a0.h"
#include "ModManagerData_9a7610.h"
#include "UISaveLoadManager_9908a0.h"

// The names the movie uses, declared only.
extern const char g_requestIsOnPCName1988b80[];  // data at 0x1988b80
extern const char g_quitToMainMenuName1988b90[];  // data at 0x1988b90
extern const char g_setSaveDisabledName1988ba0[];  // data at 0x1988ba0
extern const char g_setVersionTextName1988bb0[];  // data at 0x1988bb0
extern const char g_populateHelpTopicsName1988bc0[];  // data at 0x1988bc0
extern const char g_populateCreationClubTopicsName1988bd8[];  // data at 0x1988bd8
extern const char g_requestHelpTextName1988bf8[];  // data at 0x1988bf8
extern const char g_requestCreationClubTextName1988c08[];  // data at 0x1988c08
extern const char g_getButtonFromUserEventName19769d8[];  // data at 0x19769d8
extern const char g_saveControlsName1988c20[];  // data at 0x1988c20
extern const char g_saveSettingsName1988c30[];  // data at 0x1988c30
extern const char g_shouldShowKinectTunerOptionName1988c40[];  // data at 0x1988c40
extern const char g_openKinectTunerName1988c60[];  // data at 0x1988c60
extern const char g_quickSaveName1988c70[];  // data at 0x1988c70
extern const char g_modManagerMovieName18f4a30[];  // data at 0x18f4a30

namespace MemoryManagerFactories_01_ns
{
    void Create_9a6470(const FxDelegateArgs& a_params);  // callee at 0x9a6470
}

class Obj9a73e0
{
public:
    static void Function9a73e0(const FxDelegateArgs& a_params);  // callee at 0x9a73e0
};

class Obj9a75c0
{
public:
    static void Function9a75c0(const FxDelegateArgs& a_params);  // callee at 0x9a75c0
};

class Obj9a75d0
{
public:
    static void Function9a75d0(const FxDelegateArgs& a_params);  // callee at 0x9a75d0
};

// Functions that the movie calls through the processor.
void Function9a64f0(const FxDelegateArgs& a_params);  // callee at 0x9a64f0
void Function9a6510(const FxDelegateArgs& a_params);  // callee at 0x9a6510
void Function9a6970(const FxDelegateArgs& a_params);  // callee at 0x9a6970
void Function9a6ac0(const FxDelegateArgs& a_params);  // callee at 0x9a6ac0
void Function9a6f90(const FxDelegateArgs& a_params);  // callee at 0x9a6f90
void Function9a6bb0(const FxDelegateArgs& a_params);  // callee at 0x9a6bb0
void Function9a7070(const FxDelegateArgs& a_params);  // callee at 0x9a7070
void Function9a7410(const FxDelegateArgs& a_params);  // callee at 0x9a7410
