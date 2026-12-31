// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x99cdc0 MapMenu::Accept
// CI hash: 0x99cdc0 ?Accept@MapMenu@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#include "MapMenu_99cdc0.h"

// Registers the functions the movie of this menu calls.
void MapMenu::Accept(CallbackProcessor* a_cbReg)
{
    a_cbReg->Process(g_markerClickName19872e0, Function99b4e0);
    a_cbReg->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
    a_cbReg->Process(g_clickCallbackName19872f0, Function99ba10);
    a_cbReg->Process(g_toggleMapCallbackName1987300, MapMenuHolder99ba30::ToggleMap);
    a_cbReg->Process(g_currentLocationCallbackName1987318, Function99ba90);
    a_cbReg->Process(g_openJournalCallbackName1987330, Function99bab0);
    a_cbReg->Process(g_getMouseButtonForSetDestinationName1987348, Function99bac0);
    unk60.Accept(a_cbReg);
}
