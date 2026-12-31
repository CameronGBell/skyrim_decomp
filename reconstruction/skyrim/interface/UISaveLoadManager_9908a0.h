// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// UISaveLoadManager, UISaveLoadManager::RegisterCallbacks: GUESS(low) STANDIN; partial view with only what this unit uses; the function it registers from has no table in the image
// g_quitToDesktopName197b878, g_populateCharacterListName1985240, g_characterSelectedName1985258, g_sAVEName198526c, g_lOADName1985274, g_saveGameName1846dd8, g_loadGameName1846e08, g_prepSaveGameScreenshotName1985280, g_isOKtoLoadName1985298, g_deleteSaveName19852a8, g_oRBISDeleteSaveName19852b8, g_forceStopSaveListLoadingName19852c8: GUESS(low) STANDIN; named after the texts
// Function990e00, Function990f40, Function990f30, Function990f20, Function990e90, Function990e10: GUESS(low) STANDIN; the merged headers of these addresses declare them over other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// UISaveLoadManager::SetEntryList, UISaveLoadManager::Function990e20: GUESS(low) STANDIN; partial views under the names of the merged headers, which are not included here: each brings its own view of the argument record or of a class this unit declares
// UISaveLoadManager::Function990dd0: GUESS(low) STANDIN; partial views under the names of the merged headers, which declare these functions with other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// UISaveLoadManager::PostSaveRequest: GUESS(low) STANDIN; no merged header declares these addresses
// g_uiSaveLoadManager31e0140: GUESS(low)
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// a_processor: GUESS(low)
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#pragma once

#include "CallbackProcessor.h"

// The names the movie uses, declared only.
extern const char g_quitToDesktopName197b878[];  // data at 0x197b878
extern const char g_populateCharacterListName1985240[];  // data at 0x1985240
extern const char g_characterSelectedName1985258[];  // data at 0x1985258
extern const char g_sAVEName198526c[];  // data at 0x198526c
extern const char g_lOADName1985274[];  // data at 0x1985274
extern const char g_saveGameName1846dd8[];  // data at 0x1846dd8
extern const char g_loadGameName1846e08[];  // data at 0x1846e08
extern const char g_prepSaveGameScreenshotName1985280[];  // data at 0x1985280
extern const char g_isOKtoLoadName1985298[];  // data at 0x1985298
extern const char g_deleteSaveName19852a8[];  // data at 0x19852a8
extern const char g_oRBISDeleteSaveName19852b8[];  // data at 0x19852b8
extern const char g_forceStopSaveListLoadingName19852c8[];  // data at 0x19852c8

class UISaveLoadManager
{
public:
    // Registers the functions the movie of the manager's menu calls.
    void RegisterCallbacks(CallbackProcessor* a_processor);  // compared: 0x9908a0

    // Functions that the movie calls through the processor.
    static void SetEntryList(const FxDelegateArgs& a_params);  // callee at 0x990d80
    static void PostSaveRequest(const FxDelegateArgs& a_params);  // callee at 0x990ea0
    static void Function990e20(const FxDelegateArgs& a_params);  // callee at 0x990e20
    static void Function990dd0(const FxDelegateArgs& a_params);  // callee at 0x990dd0
};

extern UISaveLoadManager* g_uiSaveLoadManager31e0140;  // data at 0x31e0140

// Functions that the movie calls through the processor.
void Function990e00(const FxDelegateArgs& a_params);  // callee at 0x990e00
void Function990f40(const FxDelegateArgs& a_params);  // callee at 0x990f40
void Function990f30(const FxDelegateArgs& a_params);  // callee at 0x990f30
void Function990f20(const FxDelegateArgs& a_params);  // callee at 0x990f20
void Function990e90(const FxDelegateArgs& a_params);  // callee at 0x990e90
void Function990e10(const FxDelegateArgs& a_params);  // callee at 0x990e10
