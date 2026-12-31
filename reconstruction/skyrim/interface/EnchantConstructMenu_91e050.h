// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/AlchemyMenu_91dba0.h, skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// CraftingSubMenus::EnchantConstructMenu: EXE_RTTI STANDIN; partial view with only what the function here uses, Accept is slot 1, as IMenu.h declares it for FxDelegateHandler
// CraftingSubMenus: EXE_RTTI
// g_setSelectedCategoryName1973f30, g_endItemRenameName1973f58, g_sliderCloseName1973f68, g_calculateChargeName1973f78, g_auxButtonPressName1973f88: GUESS(low) STANDIN; named after the texts
// Function926950, Function91ec10: GUESS(low) STANDIN; no merged header declares these addresses
// Function91f6c0, Function926c80, Function926d40, Function924530: GUESS(low) STANDIN; the merged headers of these addresses declare them over other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// CraftingSubMenus::EnchantConstructMenu::Function926720, CraftingSubMenus::EnchantConstructMenu::Function91ef00, Menu9221c0::OnText, Menu9221c0: GUESS(low) STANDIN; partial views under the names of the merged headers, which are not included here: each brings its own view of the argument record or of a class this unit declares
// g_setSelectedItemName1973bd8, g_chooseItemName1973be8, g_showItem3DName1973bf8, g_canFadeItemInfoName1973f48, Function916ac0, g_craftButtonPressName1973c08, Function916af0: from skyrim/interface/AlchemyMenu_91dba0.h, labelled there
// g_closeMenuName196f4b0, g_startMouseRotationName196f4e8, Obj905d10::Function905d10, g_stopMouseRotationName196f500, Function905d20: from skyrim/interface/ContainerMenu_910e90.h, labelled there
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// FxDelegateHandler: from skyrim/interface/IMenu.h, labelled there
// CraftingSubMenus::EnchantConstructMenu::Accept: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_processor: GUESS(low)
#pragma once

#include "CallbackProcessor.h"
#include "IMenu.h"
#include "AlchemyMenu_91dba0.h"
#include "ContainerMenu_910e90.h"

// The names the movie uses, declared only.
extern const char g_setSelectedCategoryName1973f30[];  // data at 0x1973f30
extern const char g_endItemRenameName1973f58[];  // data at 0x1973f58
extern const char g_sliderCloseName1973f68[];  // data at 0x1973f68
extern const char g_calculateChargeName1973f78[];  // data at 0x1973f78
extern const char g_auxButtonPressName1973f88[];  // data at 0x1973f88

class Menu9221c0
{
public:
    static void OnText(const FxDelegateArgs& a_params);  // callee at 0x9221c0
};

namespace CraftingSubMenus
{
    class EnchantConstructMenu : public FxDelegateHandler
    {
    public:
        // Registers the functions the movie of this menu calls.
        void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x91e050

        // Functions that the movie calls through the processor.
        static void Function926720(const FxDelegateArgs& a_params);  // callee at 0x926720
        static void Function91ef00(const FxDelegateArgs& a_params);  // callee at 0x91ef00
    };
}

// Functions that the movie calls through the processor.
void Function926950(const FxDelegateArgs& a_params);  // callee at 0x926950
void Function91f6c0(const FxDelegateArgs& a_params);  // callee at 0x91f6c0
void Function926c80(const FxDelegateArgs& a_params);  // callee at 0x926c80
void Function926d40(const FxDelegateArgs& a_params);  // callee at 0x926d40
void Function91ec10(const FxDelegateArgs& a_params);  // callee at 0x91ec10
void Function924530(const FxDelegateArgs& a_params);  // callee at 0x924530
