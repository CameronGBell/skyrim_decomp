// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/DialogueMenu_92a450.h, skyrim/interface/MessageBoxMenu_991e00.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x92a980 DialogueMenu::Accept
// CI hash: 0x92a980 ?Accept@DialogueMenu@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#include "DialogueMenu_92a980.h"

// Registers the functions the movie of this menu calls.
void DialogueMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_skipTextName1974a18, SkipTextCallback);
    a_processor->Process(g_topicClickedName1974a28, TopicClickedCallback);
    a_processor->Process(g_fadeDoneName1974a38, Function92ac00);
    a_processor->Process(g_closeMenuName196f4b0, Function92ac70);
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
}
