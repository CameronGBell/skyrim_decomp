// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/LevelUpMenu_94a920.h, skyrim/interface/MessageBoxMenu_991e00.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x94aa80 LevelUpMenu::Accept
// CI hash: 0x94aa80 ?Accept@LevelUpMenu@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#include "LevelUpMenu_94aa80.h"

// Registers the functions the movie of this menu calls.
void LevelUpMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_addHealthName19789b8, AddHealth);
    a_processor->Process(g_addMagickaName19789c8, AddMagicka);
    a_processor->Process(g_addStaminaName19789d8, AddStamina);
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
}
