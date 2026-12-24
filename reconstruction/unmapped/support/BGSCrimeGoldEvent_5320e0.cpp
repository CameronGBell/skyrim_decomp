// Source exposure: mixed (community headers; 2013 map names; the pinned image listing).
// Code origin: written from the pinned image listing; the member class and AddMember come from this repository's 0x530140 unit (unmapped/support/BGSKillActorEvent_530140.h)
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5320e0 BGSCrimeGoldEvent::CreateMembers
// CI hash: 0x5320e0 ?CreateMembers@BGSCrimeGoldEvent@@KAXXZ
// Adapted bodies: none
// kId_18e5f80, kId_18e5f84, kId_1b54568, kId_18e5f94, kId_18e5fa8: GUESS(low)
// kVictimName_18455ac, kCriminalName_18455a0, kCrimeFactionName_18e6390, kGoldValueName_18e63a0, kCrimeTypeName_18e63b0: GUESS(low)
#include "BGSCrimeGoldEvent_5320e0.h"

// The members' two-character ids.
extern const char kId_18e5f80[];
extern const char kId_18e5f84[];
extern const char kId_1b54568[];
extern const char kId_18e5f94[];
extern const char kId_18e5fa8[];
// The members' display names.
extern const char kVictimName_18455ac[];
extern const char kCriminalName_18455a0[];
extern const char kCrimeFactionName_18e6390[];
extern const char kGoldValueName_18e63a0[];
extern const char kCrimeTypeName_18e63b0[];

// Lists the values a crime gold event carries: victim, criminal, crime faction, gold value and crime type.
void BGSCrimeGoldEvent::CreateMembers()
{
    AddMember(MemberArray_3204348, BGSStoryEventMember::kReference, kVictimName_18455ac, kId_18e5f80);
    AddMember(MemberArray_3204348, BGSStoryEventMember::kReference, kCriminalName_18455a0, kId_18e5f84);
    AddMember(MemberArray_3204348, BGSStoryEventMember::kForm, kCrimeFactionName_18e6390, kId_1b54568);
    AddMember(MemberArray_3204348, BGSStoryEventMember::kInteger, kGoldValueName_18e63a0, kId_18e5f94);
    AddMember(MemberArray_3204348, BGSStoryEventMember::kInteger, kCrimeTypeName_18e63b0, kId_18e5fa8);
}
