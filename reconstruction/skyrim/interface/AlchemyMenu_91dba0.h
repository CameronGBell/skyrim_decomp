// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// CraftingSubMenus::AlchemyMenu: EXE_RTTI STANDIN; partial view with only what the function here uses, Accept is slot 1, as IMenu.h declares it for FxDelegateHandler
// CraftingSubMenus: EXE_RTTI
// g_setSelectedItemName1973bd8, g_chooseItemName1973be8, g_showItem3DName1973bf8, g_canFadeItemInfoName1973f48, g_craftButtonPressName1973c08: GUESS(low) STANDIN; named after the texts
// Function9268e0, Function91f150, Function926bd0, Function916ac0, Function916af0: GUESS(low) STANDIN; the merged headers of these addresses declare them over other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// CraftingSubMenus::AlchemyMenu::Function91edd0: GUESS(low) STANDIN; partial views under the names of the merged headers, which are not included here: each brings its own view of the argument record or of a class this unit declares
// g_closeMenuName196f4b0, g_startMouseRotationName196f4e8, Obj905d10::Function905d10, g_stopMouseRotationName196f500, Function905d20: from skyrim/interface/ContainerMenu_910e90.h, labelled there
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// FxDelegateHandler: from skyrim/interface/IMenu.h, labelled there
// CraftingSubMenus::AlchemyMenu::Accept: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_processor: GUESS(low)
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#pragma once

#include "CallbackProcessor.h"
#include "IMenu.h"
#include "ContainerMenu_910e90.h"

// The names the movie uses, declared only.
extern const char g_setSelectedItemName1973bd8[];  // data at 0x1973bd8
extern const char g_chooseItemName1973be8[];  // data at 0x1973be8
extern const char g_showItem3DName1973bf8[];  // data at 0x1973bf8
extern const char g_canFadeItemInfoName1973f48[];  // data at 0x1973f48
extern const char g_craftButtonPressName1973c08[];  // data at 0x1973c08

namespace CraftingSubMenus
{
    class AlchemyMenu : public FxDelegateHandler
    {
    public:
        // Registers the functions the movie of this menu calls.
        void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x91dba0

        // Functions that the movie calls through the processor.
        static void Function91edd0(const FxDelegateArgs& a_params);  // callee at 0x91edd0
    };
}

// Functions that the movie calls through the processor.
void Function9268e0(const FxDelegateArgs& a_params);  // callee at 0x9268e0
void Function91f150(const FxDelegateArgs& a_params);  // callee at 0x91f150
void Function926bd0(const FxDelegateArgs& a_params);  // callee at 0x926bd0
void Function916ac0(const FxDelegateArgs& a_params);  // callee at 0x916ac0
void Function916af0(const FxDelegateArgs& a_params);  // callee at 0x916af0
