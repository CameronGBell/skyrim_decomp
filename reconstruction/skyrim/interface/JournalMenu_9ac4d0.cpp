// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through bsinput/BSWin32GamerProfile_d02b10.h, skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, unmapped/leaves/ReturnLeaf1599440.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9ac4d0 JournalMenu::Accept
// CI hash: 0x9ac4d0 ?Accept@JournalMenu@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#include "JournalMenu_9ac4d0.h"

// Registers the functions the movie of this menu calls.
void JournalMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_requestPlayerInfoName1978d98, Function9ac8b0);
    a_processor->Process(g_rememberCurrentTabIndexName1989e60, Function9acc00);
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
    a_processor->Process(g_closeMenuName196f4b0, Function9ac6d0);
    if (!BSWin32SystemUtility::Function1598ef0()->Invoke()) {
        a_processor->Process(g_shouldShowModName1989e78, Function9acc20);
    }
    a_processor->Process(g_myLogName19769f0, Obj9acd40::Function9acd40);
}
