// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x968c50 RaceSexMenu::Accept
// CI hash: 0x968c50 ?Accept@RaceSexMenu@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#include "RaceSexMenu_968c50.h"

// Registers the functions the movie of this menu calls.
void RaceSexMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
    a_processor->Process(g_zoomPCName197eed8, Function9691e0);
    a_processor->Process(g_showVirtualKeyboardName197eee0, Function969360);
    a_processor->Process(g_changeNameName197eef8, Function969430);
    a_processor->Process(g_changeRaceName197ef08, Function9694c0);
    a_processor->Process(g_changeSexName197ef18, Function969710);
    a_processor->Process(g_changeWeightName197ef28, Function969860);
    a_processor->Process(g_changeFaceDetailsName197ef38, Function969af0);
    a_processor->Process(g_changeMorphName197ef50, Function969b80);
    a_processor->Process(g_changeDoubleMorphName197ef60, Function969c10);
    a_processor->Process(g_changePresetName197ef78, Function969d80);
    a_processor->Process(g_changeHeadPresetName197ef88, Function969ea0);
    a_processor->Process(g_changeHeadPartName197ee40, Function969ca0);
    a_processor->Process(g_changeHairColorPresetName197efa0, Function96a120);
    a_processor->Process(g_changeTintingMaskName197efb8, Function96a1e0);
    a_processor->Process(g_changeMaskName197efd0, Function96a320);
    a_processor->Process(g_changeMaskColorName197efe0, Function96a390);
    a_processor->Process(g_setAllowTextInputName197eff0, Function96a400);
    a_processor->Process(g_confirmDoneName197f008, Function96a420);
}
