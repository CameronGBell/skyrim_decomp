// Source exposure: mixed (community headers; 2013 map names; the pinned image listing).
// Code origin: written from the pinned image listing; the member class and AddMember come from this repository's 0x530140 unit (unmapped/support/BGSKillActorEvent_530140.h)
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5322f0 BGSRemoveFromPlayerEvent::CreateMembers
// CI hash: 0x5322f0 ?CreateMembers@BGSRemoveFromPlayerEvent@@KAXXZ
// Adapted bodies: none
// kId_18e5f80, kId_18e5f84, kId_18e5f90, kId_1b54568, kId_18e5f94: GUESS(low)
// kOwnerName_18e61f0, kItemRefName_18e6238, kObjectFormName_18e6218, kRemoveTypeName_18e6240: GUESS(low)
#include "BGSRemoveFromPlayerEvent_5322f0.h"

#include "../../leaves/VPtrDispatch1.h"

// The members' two-character ids.
extern const char kId_18e5f80[];
extern const char kId_18e5f84[];
extern const char kId_18e5f90[];
extern const char kId_1b54568[];
extern const char kId_18e5f94[];
// The members' display names. The shared one for a location is declared in VPtrDispatch1.h.
extern const char kOwnerName_18e61f0[];
extern const char kItemRefName_18e6238[];
extern const char kObjectFormName_18e6218[];
extern const char kRemoveTypeName_18e6240[];

// Lists the values an item loss carries: owner, item reference, location, item form and how it was lost.
void BGSRemoveFromPlayerEvent::CreateMembers()
{
    AddMember(MemberArray_3204168, BGSStoryEventMember::kReference, kOwnerName_18e61f0, kId_18e5f80);
    AddMember(MemberArray_3204168, BGSStoryEventMember::kReference, kItemRefName_18e6238, kId_18e5f84);
    AddMember(MemberArray_3204168, BGSStoryEventMember::kLocation, Data_181cae8, kId_18e5f90);
    AddMember(MemberArray_3204168, BGSStoryEventMember::kForm, kObjectFormName_18e6218, kId_1b54568);
    AddMember(MemberArray_3204168, BGSStoryEventMember::kInteger, kRemoveTypeName_18e6240, kId_18e5f94);
}
