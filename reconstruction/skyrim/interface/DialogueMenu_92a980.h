// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/DialogueMenu_92a450.h, skyrim/interface/MessageBoxMenu_991e00.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// g_skipTextName1974a18, g_topicClickedName1974a28, g_fadeDoneName1974a38, g_closeMenuName196f4b0, g_playSoundName184ce08: GUESS(low) STANDIN; named after the texts
// DialogueMenu, DialogueMenu::Accept, DialogueMenu::SkipTextCallback, DialogueMenu::TopicClickedCallback, DialogueMenu::Function92ac00, DialogueMenu::Function92ac70, a_processor: from DialogueMenu_92a450.h, labelled there
// CallbackProcessor, CallbackProcessor::Process: from CallbackProcessor.h, labelled there
// MessageBoxMenu, MessageBoxMenu::PlayMenuSound: from MessageBoxMenu_991e00.h, labelled there
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#pragma once

#include "CallbackProcessor.h"
#include "DialogueMenu_92a450.h"
#include "MessageBoxMenu_991e00.h"

// The names the movie uses, declared only.
extern const char g_skipTextName1974a18[];  // data at 0x1974a18
extern const char g_topicClickedName1974a28[];  // data at 0x1974a28
extern const char g_fadeDoneName1974a38[];  // data at 0x1974a38
extern const char g_closeMenuName196f4b0[];  // data at 0x196f4b0
extern const char g_playSoundName184ce08[];  // data at 0x184ce08
