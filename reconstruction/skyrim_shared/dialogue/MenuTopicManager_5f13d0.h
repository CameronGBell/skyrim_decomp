// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, MenuTopicManager::lastSpeaker, MenuTopicManager::lastTopicInfo, TESForm, TESObjectREFR, TESTopicInfo, ObjectRefHandle: from MenuTopicManager_5f1330.h and saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// MenuTopicManager_5f13d0, MenuTopicManager_5f13d0::Load: STANDIN GUESS(low); a view of MenuTopicManager: the merged class declares only the writing side
// LoadBuffer5f13d0, LoadBuffer5f13d0::ReadFormID: STANDIN GUESS(low); the load buffer, whose class is not shown here
// LookupForm1e5860, CreateRefHandle, kNullHandle, a_buffer, a_formId, a_out, a_ref: GUESS(low); the last two as in the merged pathing unit PathingDoor_4e0f60.h
#pragma once

#include <cstdint>

#include "MenuTopicManager_5f1330.h"

class LoadBuffer5f13d0
{
public:
    void ReadFormID(std::uint32_t* a_formId);  // callee at 0x637ab0, declared only
};

TESForm* LookupForm1e5860(std::uint32_t a_formId);                // callee at 0x1e5860, declared only
void     CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640, declared only

extern const std::uint32_t kNullHandle;  // external: 0x219e55c

class MenuTopicManager_5f13d0 : public MenuTopicManager
{
public:
    void Load(LoadBuffer5f13d0* a_buffer);  // compared: 0x5f13d0
};
