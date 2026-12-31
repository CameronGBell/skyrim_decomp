// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: BGSScriptEvent::CreateMembers is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_b_f4.cpp:261
// Adapted bodies: BGSScriptEvent::CreateMembers from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_b_f4.cpp (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// BGSScriptEvent, BGSScriptEvent::CreateMembers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
// BGSStoryEventMember_533d10::DATA_TYPE: GUESS(low); the Fallout 4 counterpart is the enum DATA_TYPE of BGSStoryEventMember
// StoryEventMemberArray::Add: GUESS(low); the Fallout 4 counterpart is the Add of an array class without a name; the shape is that of BSTArray::Add in the included bscore/BSTArray_3aa130.h, which states its own source
// BGSStoryEventMember_533d10 and its members, kReference, kForm, kLocation, kValue, kKeyword, StoryEventMemberArray, g_scriptEventMembers_32040f0, unk10: GUESS(low); local names after what the code does
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"
#include "StoryEventMemberArray_5313c0.h"

// The story event that a script raises.
class BGSScriptEvent
{
public:
    static void CreateMembers();  // compared: 0x532500
};

extern StoryEventMemberArray g_scriptEventMembers_32040f0;  // data at 0x32040f0
