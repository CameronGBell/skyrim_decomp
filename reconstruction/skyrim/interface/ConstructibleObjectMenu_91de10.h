// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/AlchemyMenu_91dba0.h, skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// CraftingSubMenus::ConstructibleObjectMenu: EXE_RTTI STANDIN; partial view with only what the function here uses, Accept is slot 1, as IMenu.h declares it for FxDelegateHandler
// CraftingSubMenus: EXE_RTTI
// Function920e30: GUESS(low) STANDIN; no merged header declares these addresses
// Function926900, Function926c30: GUESS(low) STANDIN; the merged headers of these addresses declare them over other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// g_setSelectedItemName1973bd8, g_chooseItemName1973be8, g_showItem3DName1973bf8, Function916ac0, g_craftButtonPressName1973c08, Function916af0: from skyrim/interface/AlchemyMenu_91dba0.h, labelled there
// g_closeMenuName196f4b0, g_startMouseRotationName196f4e8, Obj905d10::Function905d10, g_stopMouseRotationName196f500, Function905d20: from skyrim/interface/ContainerMenu_910e90.h, labelled there
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// FxDelegateHandler: from skyrim/interface/IMenu.h, labelled there
// CraftingSubMenus::ConstructibleObjectMenu::Accept: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_processor: GUESS(low)
#pragma once

#include "CallbackProcessor.h"
#include "IMenu.h"
#include "AlchemyMenu_91dba0.h"
#include "ContainerMenu_910e90.h"

namespace CraftingSubMenus
{
    class ConstructibleObjectMenu : public FxDelegateHandler
    {
    public:
        // Registers the functions the movie of this menu calls.
        void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x91de10
    };
}

// Functions that the movie calls through the processor.
void Function926900(const FxDelegateArgs& a_params);  // callee at 0x926900
void Function920e30(const FxDelegateArgs& a_params);  // callee at 0x920e30
void Function926c30(const FxDelegateArgs& a_params);  // callee at 0x926c30
