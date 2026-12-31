// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, skyrim/interface/UISaveLoadManager_9908a0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// MainMenu: EXE_RTTI STANDIN; partial view with only what the function here uses, Accept is slot 1, as IMenu.h declares it for FxDelegateHandler
// g_cONTINUEName1b5ae78, g_nEWName197b874, g_continueLastSavedGameName197b888, g_startNewGameName197b8a0, g_endPressStartStateName197b8b0, g_onDisabledLoadPressName197b8c8, g_fadeOutStartedName197b8e0, g_openCreditsMenuName197b8f0, g_doLoadDLCPluginsName197b900, g_loadDLCName197b918, g_openMarketplaceName197b920, g_hELPName197b930, g_doDeleteSaveUISanityCheckName197b938, g_activateJoyConStrapInstructionName197b958, g_changeUserName197b978, g_mODName197b984, g_creationClubName197b988, g_downloadAllName197b998, g_sky10DLCPressedName197b9a8, g_onPS5DataTransferName197b9b8, g_onOunceDataTransferName197b9d0, g_firstTimeOunceDataTransferCheckName197b9e8: GUESS(low) STANDIN; named after the texts
// Function958f70, Function9598c0: GUESS(low) STANDIN; no merged header declares these addresses
// Function9590f0, Function959770, Function959e80, Function959ea0: GUESS(low) STANDIN; the merged headers of these addresses declare them over other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// MainMenu::Function958de0, MainMenu::Function959310: GUESS(low) STANDIN; partial views under the names of the merged headers, which are not included here: each brings its own view of the argument record or of a class this unit declares
// MainMenu::Function959270, MainMenu::Function959290, MainMenu::Function9590e0, MainMenu::Function9592e0, MainMenu_959160::BeginNewGame, MainMenu_959160, Obj9592d0::Function9592d0, Obj9592d0, Obj959760::Function959760, Obj959760, Obj9598b0::Function9598b0, Obj9598b0, Obj959f10::Function959f10, Obj959f10, Obj959af0::Function959af0, Obj959af0, Obj959b20::Function959b20, Obj959b20, Obj959e40::Function959e40, Obj959e40, Obj959f00::Function959f00, Obj959f00, Obj959f20::Function959f20, Obj959f20, Obj959f30::Function959f30, Obj959f30, Obj959f80::Function959f80, Obj959f80: GUESS(low) STANDIN; partial views under the names of the merged headers, which declare these functions with other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// g_quitToDesktopName197b878, UISaveLoadManager, UISaveLoadManager::RegisterCallbacks, g_uiSaveLoadManager31e0140: from skyrim/interface/UISaveLoadManager_9908a0.h, labelled there
// g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound, g_myLogName19769f0: from skyrim/interface/ContainerMenu_910e90.h, labelled there
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// IMenu: from skyrim/interface/IMenu.h, labelled there
// MainMenu::Accept, a_processor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "CallbackProcessor.h"
#include "IMenu.h"
#include "ContainerMenu_910e90.h"
#include "UISaveLoadManager_9908a0.h"

// The names the movie uses, declared only.
extern const char g_cONTINUEName1b5ae78[];  // data at 0x1b5ae78
extern const char g_nEWName197b874[];  // data at 0x197b874
extern const char g_continueLastSavedGameName197b888[];  // data at 0x197b888
extern const char g_startNewGameName197b8a0[];  // data at 0x197b8a0
extern const char g_endPressStartStateName197b8b0[];  // data at 0x197b8b0
extern const char g_onDisabledLoadPressName197b8c8[];  // data at 0x197b8c8
extern const char g_fadeOutStartedName197b8e0[];  // data at 0x197b8e0
extern const char g_openCreditsMenuName197b8f0[];  // data at 0x197b8f0
extern const char g_doLoadDLCPluginsName197b900[];  // data at 0x197b900
extern const char g_loadDLCName197b918[];  // data at 0x197b918
extern const char g_openMarketplaceName197b920[];  // data at 0x197b920
extern const char g_hELPName197b930[];  // data at 0x197b930
extern const char g_doDeleteSaveUISanityCheckName197b938[];  // data at 0x197b938
extern const char g_activateJoyConStrapInstructionName197b958[];  // data at 0x197b958
extern const char g_changeUserName197b978[];  // data at 0x197b978
extern const char g_mODName197b984[];  // data at 0x197b984
extern const char g_creationClubName197b988[];  // data at 0x197b988
extern const char g_downloadAllName197b998[];  // data at 0x197b998
extern const char g_sky10DLCPressedName197b9a8[];  // data at 0x197b9a8
extern const char g_onPS5DataTransferName197b9b8[];  // data at 0x197b9b8
extern const char g_onOunceDataTransferName197b9d0[];  // data at 0x197b9d0
extern const char g_firstTimeOunceDataTransferCheckName197b9e8[];  // data at 0x197b9e8

class MainMenu_959160
{
public:
    static void BeginNewGame(const FxDelegateArgs& a_params);  // callee at 0x959160
};

class Obj9592d0
{
public:
    static void Function9592d0(const FxDelegateArgs& a_params);  // callee at 0x9592d0
};

class Obj959760
{
public:
    static void Function959760(const FxDelegateArgs& a_params);  // callee at 0x959760
};

class Obj9598b0
{
public:
    static void Function9598b0(const FxDelegateArgs& a_params);  // callee at 0x9598b0
};

class Obj959f10
{
public:
    static void Function959f10(const FxDelegateArgs& a_params);  // callee at 0x959f10
};

class Obj959af0
{
public:
    static void Function959af0(const FxDelegateArgs& a_params);  // callee at 0x959af0
};

class Obj959b20
{
public:
    static void Function959b20(const FxDelegateArgs& a_params);  // callee at 0x959b20
};

class Obj959e40
{
public:
    static void Function959e40(const FxDelegateArgs& a_params);  // callee at 0x959e40
};

class Obj959f00
{
public:
    static void Function959f00(const FxDelegateArgs& a_params);  // callee at 0x959f00
};

class Obj959f20
{
public:
    static void Function959f20(const FxDelegateArgs& a_params);  // callee at 0x959f20
};

class Obj959f30
{
public:
    static void Function959f30(const FxDelegateArgs& a_params);  // callee at 0x959f30
};

class Obj959f80
{
public:
    static void Function959f80(const FxDelegateArgs& a_params);  // callee at 0x959f80
};

class MainMenu : public IMenu
{
public:
    // Registers the functions the movie of this menu calls.
    void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x958690

    // Functions that the movie calls through the processor.
    static void Function958de0(const FxDelegateArgs& a_params);  // callee at 0x958de0
    static void Function959270(const FxDelegateArgs& a_params);  // callee at 0x959270
    static void Function959290(const FxDelegateArgs& a_params);  // callee at 0x959290
    static void Function9590e0(const FxDelegateArgs& a_params);  // callee at 0x9590e0
    static void Function9592e0(const FxDelegateArgs& a_params);  // callee at 0x9592e0
    static void Function959310(const FxDelegateArgs& a_params);  // callee at 0x959310
};

// Functions that the movie calls through the processor.
void Function958f70(const FxDelegateArgs& a_params);  // callee at 0x958f70
void Function9590f0(const FxDelegateArgs& a_params);  // callee at 0x9590f0
void Function959770(const FxDelegateArgs& a_params);  // callee at 0x959770
void Function9598c0(const FxDelegateArgs& a_params);  // callee at 0x9598c0
void Function959e80(const FxDelegateArgs& a_params);  // callee at 0x959e80
void Function959ea0(const FxDelegateArgs& a_params);  // callee at 0x959ea0
