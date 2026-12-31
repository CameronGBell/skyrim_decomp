// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// RaceSexMenu: EXE_RTTI STANDIN; partial view with only what the function here uses, Accept is slot 1, as IMenu.h declares it for FxDelegateHandler
// g_zoomPCName197eed8, g_showVirtualKeyboardName197eee0, g_changeNameName197eef8, g_changeRaceName197ef08, g_changeSexName197ef18, g_changeWeightName197ef28, g_changeFaceDetailsName197ef38, g_changeMorphName197ef50, g_changeDoubleMorphName197ef60, g_changePresetName197ef78, g_changeHeadPresetName197ef88, g_changeHeadPartName197ee40, g_changeHairColorPresetName197efa0, g_changeTintingMaskName197efb8, g_changeMaskName197efd0, g_changeMaskColorName197efe0, g_setAllowTextInputName197eff0, g_confirmDoneName197f008: GUESS(low) STANDIN; named after the texts
// Function9691e0, Function9694c0, Function969710, Function969860, Function969d80, Function969ea0, Function96a420: GUESS(low) STANDIN; no merged header declares these addresses
// Function969360, Function969430, Function969af0, Function969b80, Function969c10, Function969ca0, Function96a120, Function96a1e0, Function96a320, Function96a390, Function96a400: GUESS(low) STANDIN; the merged headers of these addresses declare them over other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound: from skyrim/interface/ContainerMenu_910e90.h, labelled there
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// IMenu: from skyrim/interface/IMenu.h, labelled there
// RaceSexMenu::Accept, a_processor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#pragma once

#include "CallbackProcessor.h"
#include "IMenu.h"
#include "ContainerMenu_910e90.h"

// The names the movie uses, declared only.
extern const char g_zoomPCName197eed8[];  // data at 0x197eed8
extern const char g_showVirtualKeyboardName197eee0[];  // data at 0x197eee0
extern const char g_changeNameName197eef8[];  // data at 0x197eef8
extern const char g_changeRaceName197ef08[];  // data at 0x197ef08
extern const char g_changeSexName197ef18[];  // data at 0x197ef18
extern const char g_changeWeightName197ef28[];  // data at 0x197ef28
extern const char g_changeFaceDetailsName197ef38[];  // data at 0x197ef38
extern const char g_changeMorphName197ef50[];  // data at 0x197ef50
extern const char g_changeDoubleMorphName197ef60[];  // data at 0x197ef60
extern const char g_changePresetName197ef78[];  // data at 0x197ef78
extern const char g_changeHeadPresetName197ef88[];  // data at 0x197ef88
extern const char g_changeHeadPartName197ee40[];  // data at 0x197ee40
extern const char g_changeHairColorPresetName197efa0[];  // data at 0x197efa0
extern const char g_changeTintingMaskName197efb8[];  // data at 0x197efb8
extern const char g_changeMaskName197efd0[];  // data at 0x197efd0
extern const char g_changeMaskColorName197efe0[];  // data at 0x197efe0
extern const char g_setAllowTextInputName197eff0[];  // data at 0x197eff0
extern const char g_confirmDoneName197f008[];  // data at 0x197f008

class RaceSexMenu : public IMenu
{
public:
    // Registers the functions the movie of this menu calls.
    void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x968c50
};

// Functions that the movie calls through the processor.
void Function9691e0(const FxDelegateArgs& a_params);  // callee at 0x9691e0
void Function969360(const FxDelegateArgs& a_params);  // callee at 0x969360
void Function969430(const FxDelegateArgs& a_params);  // callee at 0x969430
void Function9694c0(const FxDelegateArgs& a_params);  // callee at 0x9694c0
void Function969710(const FxDelegateArgs& a_params);  // callee at 0x969710
void Function969860(const FxDelegateArgs& a_params);  // callee at 0x969860
void Function969af0(const FxDelegateArgs& a_params);  // callee at 0x969af0
void Function969b80(const FxDelegateArgs& a_params);  // callee at 0x969b80
void Function969c10(const FxDelegateArgs& a_params);  // callee at 0x969c10
void Function969d80(const FxDelegateArgs& a_params);  // callee at 0x969d80
void Function969ea0(const FxDelegateArgs& a_params);  // callee at 0x969ea0
void Function969ca0(const FxDelegateArgs& a_params);  // callee at 0x969ca0
void Function96a120(const FxDelegateArgs& a_params);  // callee at 0x96a120
void Function96a1e0(const FxDelegateArgs& a_params);  // callee at 0x96a1e0
void Function96a320(const FxDelegateArgs& a_params);  // callee at 0x96a320
void Function96a390(const FxDelegateArgs& a_params);  // callee at 0x96a390
void Function96a400(const FxDelegateArgs& a_params);  // callee at 0x96a400
void Function96a420(const FxDelegateArgs& a_params);  // callee at 0x96a420
