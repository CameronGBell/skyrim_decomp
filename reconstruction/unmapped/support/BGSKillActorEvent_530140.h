// Source exposure: mixed (community headers; 2013 map names; compared functions from the pinned image).
// Code origin: written from the pinned image listing; the array classes come from the merged skyrim_shared/quest/TESQuest_3d0220.h and the string class from skyrim_shared/forms/TESGlobal_340b80.h
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSStoryEventMember, BGSStoryEventMember::DATA_TYPE, type, uniqueID, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryEventMember::BGSStoryEventMember, BGSKillActorEvent, BGSKillActorEvent::CreateMembers, MemberArray: SYMBOLS(tesv-2013-map)
// kReference, kForm, kLocation, kInteger: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); enumerator names only
// AddMember, a_members, a_type, a_name, a_id, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../skyrim_shared/forms/TESGlobal_340b80.h"
#include "../../skyrim_shared/quest/TESQuest_3d0220.h"

// One value a story event carries: its kind, its short id packed into a number and its display name.
class BGSStoryEventMember
{
public:
    enum DATA_TYPE : std::uint32_t
    {
        kReference = 0,
        kForm = 1,
        kLocation = 2,
        kInteger = 3
    };

    BGSStoryEventMember(DATA_TYPE a_type, const char* a_name, const char* a_id);  // callee at 0x533d10

    DATA_TYPE       type;      // 00
    std::uint32_t   uniqueID;  // 04
    BSString        name;      // 08
};
static_assert(sizeof(BGSStoryEventMember) == 0x18, "BGSStoryEventMember size");
static_assert(offsetof(BGSStoryEventMember, name) == 0x08, "BGSStoryEventMember::name offset");

// Appends a member built in place from its kind, name and id.
inline void AddMember(BSTArray<BGSStoryEventMember>& a_members, BGSStoryEventMember::DATA_TYPE a_type, const char* a_name,
                      const char* a_id)
{
    const std::uint32_t index = a_members.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_members),
                                                           a_members._capacity, sizeof(BGSStoryEventMember));
    if (index != static_cast<std::uint32_t>(-1)) {
        new (&a_members.data()[index]) BGSStoryEventMember(a_type, a_name, a_id);
    }
}

// The story event sent when an actor is killed.
class BGSKillActorEvent
{
protected:
    static void CreateMembers();  // compared: 0x530140

    static BSTArray<BGSStoryEventMember> MemberArray_3204098;  // MemberArray in the map
};
