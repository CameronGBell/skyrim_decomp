// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/LevelUpMenu_94a920.h, skyrim/interface/MessageBoxMenu_991e00.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// g_addHealthName19789b8, g_addMagickaName19789c8, g_addStaminaName19789d8, g_playSoundName184ce08: GUESS(low) STANDIN; named after the texts
// LevelUpMenu, LevelUpMenu::Accept, LevelUpMenu::AddHealth, LevelUpMenu::AddMagicka, LevelUpMenu::AddStamina, a_processor: from LevelUpMenu_94a920.h, labelled there
// CallbackProcessor, CallbackProcessor::Process: from CallbackProcessor.h, labelled there
// MessageBoxMenu, MessageBoxMenu::PlayMenuSound: from MessageBoxMenu_991e00.h, labelled there
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#pragma once

#include "CallbackProcessor.h"
#include "LevelUpMenu_94a920.h"
#include "MessageBoxMenu_991e00.h"

// The names the movie uses, declared only.
extern const char g_addHealthName19789b8[];  // data at 0x19789b8
extern const char g_addMagickaName19789c8[];  // data at 0x19789c8
extern const char g_addStaminaName19789d8[];  // data at 0x19789d8
extern const char g_playSoundName184ce08[];  // data at 0x184ce08
