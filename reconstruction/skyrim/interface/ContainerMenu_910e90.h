// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/IMenu.h, skyrim/interface/MessageBoxMenu_991e00.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// ContainerMenu: EXE_RTTI STANDIN; partial view with only what the function here uses, Accept is slot 1, as IMenu.h declares it for FxDelegateHandler
// g_myLogName19769f0, g_playSoundName184ce08, g_updateItem3DName196f488, g_requestItemCardInfoName196f498, g_closeMenuName196f4b0, g_itemTransferName1971ae8, kEquipItemName_184e148, g_quantitySliderOpenName196f528, g_takeAllItemsName1971af8, kText_1971b08, g_disabledItemSelectName1971b18, g_startMouseRotationName196f4e8, g_stopMouseRotationName196f500, g_zoomItemModelName196f518, g_checkForMouseEquipName1971b30: GUESS(low) STANDIN; named after the texts
// Function911310, Function9116b0, Function911810, Function911ac0: GUESS(low) STANDIN; no merged header declares these addresses
// Function9112b0, Function911680, Function911a70, Function911a90, Function911aa0, Function905d20: GUESS(low) STANDIN; the merged headers of these addresses declare them over other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// ContainerMenu::Function911cb0: GUESS(low) STANDIN; partial views under the names of the merged headers, which are not included here: each brings its own view of the argument record or of a class this unit declares
// ContainerMenu::OnQuantitySliderOpen, Obj905d10::Function905d10, Obj905d10: GUESS(low) STANDIN; partial views under the names of the merged headers, which declare these functions with other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// MessageBoxMenu, MessageBoxMenu::PlayMenuSound: from skyrim/interface/MessageBoxMenu_991e00.h, labelled there
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// IMenu: from skyrim/interface/IMenu.h, labelled there
// ContainerMenu::Accept, a_processor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#pragma once

#include "CallbackProcessor.h"
#include "IMenu.h"
#include "MessageBoxMenu_991e00.h"

// The names the movie uses, declared only.
extern const char g_myLogName19769f0[];  // data at 0x19769f0
extern const char g_playSoundName184ce08[];  // data at 0x184ce08
extern const char g_updateItem3DName196f488[];  // data at 0x196f488
extern const char g_requestItemCardInfoName196f498[];  // data at 0x196f498
extern const char g_closeMenuName196f4b0[];  // data at 0x196f4b0
extern const char g_itemTransferName1971ae8[];  // data at 0x1971ae8
extern const char kEquipItemName_184e148[];  // data at 0x184e148
extern const char g_quantitySliderOpenName196f528[];  // data at 0x196f528
extern const char g_takeAllItemsName1971af8[];  // data at 0x1971af8
extern const char kText_1971b08[];  // data at 0x1971b08
extern const char g_disabledItemSelectName1971b18[];  // data at 0x1971b18
extern const char g_startMouseRotationName196f4e8[];  // data at 0x196f4e8
extern const char g_stopMouseRotationName196f500[];  // data at 0x196f500
extern const char g_zoomItemModelName196f518[];  // data at 0x196f518
extern const char g_checkForMouseEquipName1971b30[];  // data at 0x1971b30

class Obj905d10
{
public:
    static void Function905d10(const FxDelegateArgs& a_params);  // callee at 0x905d10
};

class ContainerMenu : public IMenu
{
public:
    // Registers the functions the movie of this menu calls.
    void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x910e90

    // Functions that the movie calls through the processor.
    static void OnQuantitySliderOpen(const FxDelegateArgs& a_params);  // callee at 0x9119d0
    static void Function911cb0(const FxDelegateArgs& a_params);  // callee at 0x911cb0
};

// Functions that the movie calls through the processor.
void Function9112b0(const FxDelegateArgs& a_params);  // callee at 0x9112b0
void Function911310(const FxDelegateArgs& a_params);  // callee at 0x911310
void Function911680(const FxDelegateArgs& a_params);  // callee at 0x911680
void Function9116b0(const FxDelegateArgs& a_params);  // callee at 0x9116b0
void Function911810(const FxDelegateArgs& a_params);  // callee at 0x911810
void Function911a70(const FxDelegateArgs& a_params);  // callee at 0x911a70
void Function911a90(const FxDelegateArgs& a_params);  // callee at 0x911a90
void Function911aa0(const FxDelegateArgs& a_params);  // callee at 0x911aa0
void Function905d20(const FxDelegateArgs& a_params);  // callee at 0x905d20
void Function911ac0(const FxDelegateArgs& a_params);  // callee at 0x911ac0
