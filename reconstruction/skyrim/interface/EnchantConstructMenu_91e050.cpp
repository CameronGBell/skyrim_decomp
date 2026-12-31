// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/AlchemyMenu_91dba0.h, skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x91e050 CraftingSubMenus::EnchantConstructMenu::Accept
// CI hash: 0x91e050 ?Accept@EnchantConstructMenu@CraftingSubMenus@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#include "EnchantConstructMenu_91e050.h"

namespace CraftingSubMenus
{
    // Registers the functions the movie of this menu calls.
    void EnchantConstructMenu::Accept(CallbackProcessor* a_processor)
    {
        a_processor->Process(g_setSelectedItemName1973bd8, Function926950);
        a_processor->Process(g_setSelectedCategoryName1973f30, Function926720);
        a_processor->Process(g_chooseItemName1973be8, Function91f6c0);
        a_processor->Process(g_showItem3DName1973bf8, Function926c80);
        a_processor->Process(g_canFadeItemInfoName1973f48, Function91ef00);
        a_processor->Process(g_endItemRenameName1973f58, Menu9221c0::OnText);
        a_processor->Process(g_sliderCloseName1973f68, Function926d40);
        a_processor->Process(g_calculateChargeName1973f78, Function91ec10);
        a_processor->Process(g_closeMenuName196f4b0, Function916ac0);
        a_processor->Process(g_craftButtonPressName1973c08, Function916af0);
        a_processor->Process(g_startMouseRotationName196f4e8, Obj905d10::Function905d10);
        a_processor->Process(g_stopMouseRotationName196f500, Function905d20);
        a_processor->Process(g_auxButtonPressName1973f88, Function924530);
    }
}
