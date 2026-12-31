// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x943850 InventoryMenu::Accept
// CI hash: 0x943850 ?Accept@InventoryMenu@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#include "InventoryMenu_943850.h"

// Registers the functions the movie of this menu calls.
void InventoryMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
    a_processor->Process(g_updateItem3DName196f488, Function943d00);
    a_processor->Process(g_requestItemCardInfoName196f498, Function943d80);
    a_processor->Process(g_closeMenuName196f4b0, Function943e70);
    a_processor->Process(g_showTweenMenuName1978260, Function943ea0);
    a_processor->Process(g_closeTweenMenuName1978270, Obj943ed0::Function943ed0);
    a_processor->Process(g_itemSelectName196f4c0, Function943f20);
    a_processor->Process(g_itemDropName1978280, Function943fb0);
    a_processor->Process(g_showSoulGemListName1978290, Function9440d0);
    a_processor->Process(g_itemCardListCallbackName19782a0, Function944590);
    a_processor->Process(g_quantitySliderOpenName196f528, Function944910);
    a_processor->Process(g_saveIndicesName19782b8, Function9449e0);
    a_processor->Process(g_startMouseRotationName196f4e8, Obj905d10::Function905d10);
    a_processor->Process(g_stopMouseRotationName196f500, Function905d20);
    a_processor->Process(g_zoomItemModelName196f518, Function944b60);
    a_processor->Process(g_checkForMouseEquipName1971b30, Function944d50);
}
