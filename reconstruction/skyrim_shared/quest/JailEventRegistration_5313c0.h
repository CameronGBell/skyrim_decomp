// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: a part of JailEventRegistration::JailEventRegistration (the list of the members) is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_b_f4.cpp:63
// Adapted bodies: JailEventRegistration::JailEventRegistration (the list of the members) from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_b_f4.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryEventManager::GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
// BGSStoryEventMember_533d10::DATA_TYPE: GUESS(low); the Fallout 4 counterpart is the enum DATA_TYPE of BGSStoryEventMember
// StoryEventMemberArray::Add: GUESS(low); the Fallout 4 counterpart is the Add of an array class without a name; the shape is that of BSTArray::Add in the included bscore/BSTArray_3aa130.h, which states its own source
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BGSStoryEventManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// JailEventRegistration, BGSStoryEventManager::RegisterEvent_5330a0, BGSStoryEventMember_533d10 and its members, kReference, kForm, kLocation, kValue, kKeyword, StoryEventMemberArray, g_jailEventMembers_32042e0, g_jailEventIndex_20b3abc, kStoryManagerMemoryContext, unk10: GUESS(low); local names after what the code does
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "StoryEventMemberArray_5313c0.h"

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // callee at 0x36dc90, declared only

    std::uint32_t RegisterEvent_5330a0(const char* a_name, const char* a_code, const StoryEventMemberArray& a_members, bool a_flag);  // callee at 0x5330a0, declared only
};

// Announces the event to the story manager when it is built.
class JailEventRegistration
{
public:
    JailEventRegistration(const char* a_name, const char* a_code, bool a_flag);  // compared: 0x5313c0
};

extern StoryEventMemberArray g_jailEventMembers_32042e0;  // data at 0x32042e0
extern std::uint32_t         g_jailEventIndex_20b3abc;    // data at 0x20b3abc
