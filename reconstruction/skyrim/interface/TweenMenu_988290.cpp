// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/TweenMenu_988710.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x988290 TweenMenu::Accept
// CI hash: 0x988290 ?Accept@TweenMenu@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#include "TweenMenu_988290.h"

// Registers the functions the movie of this menu calls.
void TweenMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_openHighlightedMenuName1981920, OpenHighlightedMenu);
    a_processor->Process(g_highlightMenuName1981938, HighlightMenu);
    a_processor->Process(g_startCloseMenuName1981948, StartCloseMenu);
    a_processor->Process(g_closeMenuName196f4b0, CloseMenu);
    a_processor->Process(g_openAnimFinishedName1981958, OpenAnimFinished);
}
