// Source exposure: mixed (community headers; 2013 map names; the pinned image listing).
// Code origin: written from the pinned image listing; the array classes come from the merged skyrim_shared/quest/TESQuest_3d0220.h and the string class from skyrim_shared/forms/TESGlobal_340b80.h
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x530140 BGSKillActorEvent::CreateMembers
// CI hash: 0x530140 ?CreateMembers@BGSKillActorEvent@@KAXXZ
// Adapted bodies: none
// kId_18e5f80, kId_18e5f84, kId_18e5f90, kId_18e5f94, kId_18e5fa8: GUESS(low)
// kVictimName_18455ac, kKillerName_18e5f88, kCrimeStatusName_18e5f98, kRelationshipRankName_18e5fb0: GUESS(low)
#include "BGSKillActorEvent_530140.h"

#include "../../leaves/VPtrDispatch1.h"

// The members' two-character ids.
extern const char kId_18e5f80[];
extern const char kId_18e5f84[];
extern const char kId_18e5f90[];
extern const char kId_18e5f94[];
extern const char kId_18e5fa8[];
// The members' display names. The shared one for a location is declared in VPtrDispatch1.h.
extern const char kVictimName_18455ac[];
extern const char kKillerName_18e5f88[];
extern const char kCrimeStatusName_18e5f98[];
extern const char kRelationshipRankName_18e5fb0[];

// Lists the values a kill event carries: victim, killer, location, crime status and relationship rank.
void BGSKillActorEvent::CreateMembers()
{
    AddMember(MemberArray_3204098, BGSStoryEventMember::kReference, kVictimName_18455ac, kId_18e5f80);
    AddMember(MemberArray_3204098, BGSStoryEventMember::kReference, kKillerName_18e5f88, kId_18e5f84);
    AddMember(MemberArray_3204098, BGSStoryEventMember::kLocation, Data_181cae8, kId_18e5f90);
    AddMember(MemberArray_3204098, BGSStoryEventMember::kInteger, kCrimeStatusName_18e5f98, kId_18e5f94);
    AddMember(MemberArray_3204098, BGSStoryEventMember::kInteger, kRelationshipRankName_18e5fb0, kId_18e5fa8);
}
