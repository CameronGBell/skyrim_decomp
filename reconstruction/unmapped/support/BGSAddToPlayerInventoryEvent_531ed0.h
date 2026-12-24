// Source exposure: mixed (community headers; 2013 map names; compared functions from the pinned image).
// Code origin: written from the pinned image listing; the member class and AddMember come from this repository's 0x530140 unit (unmapped/support/BGSKillActorEvent_530140.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSAddToPlayerInventoryEvent, BGSAddToPlayerInventoryEvent::CreateMembers, MemberArray: SYMBOLS(tesv-2013-map)
#pragma once

#include "BGSKillActorEvent_530140.h"

// The story event sent when the player gains an item.
class BGSAddToPlayerInventoryEvent
{
protected:
    static void CreateMembers();  // compared: 0x531ed0

    static BSTArray<BGSStoryEventMember> MemberArray_3204150;  // MemberArray in the map
};
