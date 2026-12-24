// Source exposure: mixed (community headers; 2013 map names; the pinned image listing).
// Code origin: written from the pinned image listing; the member class and AddMember come from this repository's 0x530140 unit (unmapped/support/BGSKillActorEvent_530140.h)
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x531ed0 BGSAddToPlayerInventoryEvent::CreateMembers
// CI hash: 0x531ed0 ?CreateMembers@BGSAddToPlayerInventoryEvent@@KAXXZ
// Adapted bodies: none
// kId_18e5f80, kId_18e5f84, kId_18e5f90, kId_1b54568, kId_18e5f94: GUESS(low)
// kOwnerName_18e61f0, kOriginalContainerName_18e6200, kObjectFormName_18e6218, kAcquireTypeName_18e6228: GUESS(low)
#include "BGSAddToPlayerInventoryEvent_531ed0.h"

#include "../../leaves/VPtrDispatch1.h"

// The members' two-character ids.
extern const char kId_18e5f80[];
extern const char kId_18e5f84[];
extern const char kId_18e5f90[];
extern const char kId_1b54568[];
extern const char kId_18e5f94[];
// The members' display names. The shared one for a location is declared in VPtrDispatch1.h.
extern const char kOwnerName_18e61f0[];
extern const char kOriginalContainerName_18e6200[];
extern const char kObjectFormName_18e6218[];
extern const char kAcquireTypeName_18e6228[];

// Lists the values an item gain carries: owner, original container, location, item form and how it was gained.
void BGSAddToPlayerInventoryEvent::CreateMembers()
{
    AddMember(MemberArray_3204150, BGSStoryEventMember::kReference, kOwnerName_18e61f0, kId_18e5f80);
    AddMember(MemberArray_3204150, BGSStoryEventMember::kReference, kOriginalContainerName_18e6200, kId_18e5f84);
    AddMember(MemberArray_3204150, BGSStoryEventMember::kLocation, Data_181cae8, kId_18e5f90);
    AddMember(MemberArray_3204150, BGSStoryEventMember::kForm, kObjectFormName_18e6218, kId_1b54568);
    AddMember(MemberArray_3204150, BGSStoryEventMember::kInteger, kAcquireTypeName_18e6228, kId_18e5f94);
}
