// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// InventoryMenu: EXE_RTTI STANDIN; partial view with only what the function here uses, Accept is slot 1, as IMenu.h declares it for FxDelegateHandler
// g_showTweenMenuName1978260, g_closeTweenMenuName1978270, g_itemSelectName196f4c0, g_itemDropName1978280, g_showSoulGemListName1978290, g_itemCardListCallbackName19782a0, g_saveIndicesName19782b8: GUESS(low) STANDIN; named after the texts
// Function9440d0, Function944590, Function9449e0, Function944b60: GUESS(low) STANDIN; no merged header declares these addresses
// Function943f20: GUESS(low) STANDIN; name and parameter of the merged FreeFunction_943f20.h, which cannot be included beside IMenu.h
// Function943d00, Function943e70, Function943ea0, Function943fb0, Function944910: GUESS(low) STANDIN; the merged headers of these addresses declare them over other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// InventoryMenu::Function943d80, InventoryMenu::Function944d50: GUESS(low) STANDIN; partial views under the names of the merged headers, which are not included here: each brings its own view of the argument record or of a class this unit declares
// Obj943ed0::Function943ed0, Obj943ed0: GUESS(low) STANDIN; partial views under the names of the merged headers, which declare these functions with other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound, g_updateItem3DName196f488, g_requestItemCardInfoName196f498, g_closeMenuName196f4b0, g_quantitySliderOpenName196f528, g_startMouseRotationName196f4e8, Obj905d10::Function905d10, g_stopMouseRotationName196f500, Function905d20, g_zoomItemModelName196f518, g_checkForMouseEquipName1971b30: from skyrim/interface/ContainerMenu_910e90.h, labelled there
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// IMenu: from skyrim/interface/IMenu.h, labelled there
// InventoryMenu::Accept, a_processor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#pragma once

#include "CallbackProcessor.h"
#include "IMenu.h"
#include "ContainerMenu_910e90.h"

// The names the movie uses, declared only.
extern const char g_showTweenMenuName1978260[];  // data at 0x1978260
extern const char g_closeTweenMenuName1978270[];  // data at 0x1978270
extern const char g_itemSelectName196f4c0[];  // data at 0x196f4c0
extern const char g_itemDropName1978280[];  // data at 0x1978280
extern const char g_showSoulGemListName1978290[];  // data at 0x1978290
extern const char g_itemCardListCallbackName19782a0[];  // data at 0x19782a0
extern const char g_saveIndicesName19782b8[];  // data at 0x19782b8

class Obj943ed0
{
public:
    static void Function943ed0(const FxDelegateArgs& a_params);  // callee at 0x943ed0
};

class InventoryMenu : public IMenu
{
public:
    // Registers the functions the movie of this menu calls.
    void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x943850

    // Functions that the movie calls through the processor.
    static void Function943d80(const FxDelegateArgs& a_params);  // callee at 0x943d80
    static void Function944d50(const FxDelegateArgs& a_params);  // callee at 0x944d50
};

// Functions that the movie calls through the processor.
void Function943d00(const FxDelegateArgs& a_params);  // callee at 0x943d00
void Function943e70(const FxDelegateArgs& a_params);  // callee at 0x943e70
void Function943ea0(const FxDelegateArgs& a_params);  // callee at 0x943ea0
void Function943f20(const FxDelegateArgs& a_params);  // callee at 0x943f20
void Function943fb0(const FxDelegateArgs& a_params);  // callee at 0x943fb0
void Function9440d0(const FxDelegateArgs& a_params);  // callee at 0x9440d0
void Function944590(const FxDelegateArgs& a_params);  // callee at 0x944590
void Function944910(const FxDelegateArgs& a_params);  // callee at 0x944910
void Function9449e0(const FxDelegateArgs& a_params);  // callee at 0x9449e0
void Function944b60(const FxDelegateArgs& a_params);  // callee at 0x944b60
