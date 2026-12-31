// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/IMenu.h, skyrim/interface/MessageBoxMenu_991e00.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x910e90 ContainerMenu::Accept
// CI hash: 0x910e90 ?Accept@ContainerMenu@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#include "ContainerMenu_910e90.h"

// Registers the functions the movie of this menu calls.
void ContainerMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
    a_processor->Process(g_updateItem3DName196f488, Function9112b0);
    a_processor->Process(g_requestItemCardInfoName196f498, Function911310);
    a_processor->Process(g_closeMenuName196f4b0, Function911680);
    a_processor->Process(g_itemTransferName1971ae8, Function9116b0);
    a_processor->Process(kEquipItemName_184e148, Function911810);
    a_processor->Process(g_quantitySliderOpenName196f528, OnQuantitySliderOpen);
    a_processor->Process(g_takeAllItemsName1971af8, Function911a70);
    a_processor->Process(kText_1971b08, Function911a90);
    a_processor->Process(g_disabledItemSelectName1971b18, Function911aa0);
    a_processor->Process(g_startMouseRotationName196f4e8, Obj905d10::Function905d10);
    a_processor->Process(g_stopMouseRotationName196f500, Function905d20);
    a_processor->Process(g_zoomItemModelName196f518, Function911ac0);
    a_processor->Process(g_checkForMouseEquipName1971b30, Function911cb0);
}
