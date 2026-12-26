// Source exposure: mixed (the pinned image listing; declarations of skyrim/interface/Console_909ad0.h and unmapped/support/FreeFunction_969b80.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x968c50 RaceSexMenu::Accept
// g_zoomPCName197eed8, g_showVirtualKeyboardName197eee0, g_changeNameName197eef8, g_changeRaceName197ef08, g_changeSexName197ef18, g_changeWeightName197ef28, g_changeFaceDetailsName197ef38, g_changeMorphName197ef50, g_changeDoubleMorphName197ef60, g_changePresetName197ef78, g_changeHeadPresetName197ef88, g_changeHeadPartName197ee40, g_changeHairColorPresetName197efa0, g_changeTintingMaskName197efb8, g_changeMaskName197efd0, g_changeMaskColorName197efe0, g_setAllowTextInputName197eff0, g_confirmDoneName197f008: GUESS(low); named after the text each one holds
// Function969360, Function969430, Function969af0, Function969c10, Function969ca0, Function96a120, Function96a320, Function96a390: GUESS(low) STANDIN; the merged FreeFunction_<address>.h declare them over views of the argument record of their own, the processor takes functions of an FxDelegateArgs
// Function96a400: GUESS(low) STANDIN; the merged FreeFunction_96a400.h declares it without a parameter
// RaceSexMenu, FxDelegateArgs: from skyrim/interface/Console_909ad0.h, labelled there
// Function969b80: from unmapped/support/FreeFunction_969b80.h, labelled there
// a_params: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "Console_909ad0.h"
#include "../../unmapped/support/FreeFunction_969b80.h"  // Function969b80, callee at 0x969b80

// The names the movie uses.
extern const char g_zoomPCName197eed8[];  // 0x197eed8
extern const char g_showVirtualKeyboardName197eee0[];  // 0x197eee0
extern const char g_changeNameName197eef8[];  // 0x197eef8
extern const char g_changeRaceName197ef08[];  // 0x197ef08
extern const char g_changeSexName197ef18[];  // 0x197ef18
extern const char g_changeWeightName197ef28[];  // 0x197ef28
extern const char g_changeFaceDetailsName197ef38[];  // 0x197ef38
extern const char g_changeMorphName197ef50[];  // 0x197ef50
extern const char g_changeDoubleMorphName197ef60[];  // 0x197ef60
extern const char g_changePresetName197ef78[];  // 0x197ef78
extern const char g_changeHeadPresetName197ef88[];  // 0x197ef88
extern const char g_changeHeadPartName197ee40[];  // 0x197ee40
extern const char g_changeHairColorPresetName197efa0[];  // 0x197efa0
extern const char g_changeTintingMaskName197efb8[];  // 0x197efb8
extern const char g_changeMaskName197efd0[];  // 0x197efd0
extern const char g_changeMaskColorName197efe0[];  // 0x197efe0
extern const char g_setAllowTextInputName197eff0[];  // 0x197eff0
extern const char g_confirmDoneName197f008[];  // 0x197f008

// Functions that the movie calls through the processor. Their merged headers do not name the menu as the owner.
void Function969360(const FxDelegateArgs& a_params);  // callee at 0x969360, declared only
void Function969430(const FxDelegateArgs& a_params);  // callee at 0x969430, declared only
void Function969af0(const FxDelegateArgs& a_params);  // callee at 0x969af0, declared only
void Function969c10(const FxDelegateArgs& a_params);  // callee at 0x969c10, declared only
void Function969ca0(const FxDelegateArgs& a_params);  // callee at 0x969ca0, declared only
void Function96a120(const FxDelegateArgs& a_params);  // callee at 0x96a120, declared only
void Function96a320(const FxDelegateArgs& a_params);  // callee at 0x96a320, declared only
void Function96a390(const FxDelegateArgs& a_params);  // callee at 0x96a390, declared only
void Function96a400(const FxDelegateArgs& a_params);  // callee at 0x96a400, declared only
