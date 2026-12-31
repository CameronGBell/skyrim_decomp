// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/AlchemyMenu_91dba0.h, skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x91e420 CraftingSubMenus::SmithingMenu::Accept
// CI hash: 0x91e420 ?Accept@SmithingMenu@CraftingSubMenus@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#include "SmithingMenu_91e420.h"

namespace CraftingSubMenus
{
    // Registers the functions the movie of this menu calls.
    void SmithingMenu::Accept(CallbackProcessor* a_processor)
    {
        a_processor->Process(g_setSelectedItemName1973bd8, Function925440);
        a_processor->Process(g_chooseItemName1973be8, Function91f6e0);
        a_processor->Process(g_showItem3DName1973bf8, Function926ce0);
        a_processor->Process(g_closeMenuName196f4b0, Function916ac0);
        a_processor->Process(g_craftButtonPressName1973c08, Function916af0);
        a_processor->Process(g_startMouseRotationName196f4e8, Obj905d10::Function905d10);
        a_processor->Process(g_stopMouseRotationName196f500, Function905d20);
    }
}
