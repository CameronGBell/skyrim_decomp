// Source exposure: mixed (community declarations and the other sources of the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Dialogue_5edec0: GUESS(low) STANDIN; a view of the merged MenuTopicManager::Dialogue, which leaves the list at 0x18 unnamed
// FirstResponse, HasResponse, responses, unk00, unk28: GUESS(low)
// ListNode5efdf0, DialogueResponse, currentResponse: from skyrim/interface/MenuTopicManager_5efdf0.h, labelled there
// FirstResponse: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/MenuTopicManager_5efdf0.h"

// One topic of the dialogue menu with the responses that belong to it.
class Dialogue_5edec0
{
public:

    // Tells whether the current node exists and holds a response.
    bool HasResponse() const { return currentResponse && currentResponse->item; }

    std::uint64_t                      unk00[3];         // 00
    ListNode5efdf0<DialogueResponse*>  responses;        // 18; the first node of the list
    std::uint64_t                      unk28[3];         // 28
    ListNode5efdf0<DialogueResponse*>* currentResponse;  // 40
};
static_assert(offsetof(Dialogue_5edec0, responses) == 0x18, "Dialogue_5edec0::responses offset");
static_assert(offsetof(Dialogue_5edec0, currentResponse) == 0x40, "Dialogue_5edec0::currentResponse offset");

bool FirstResponse(Dialogue_5edec0& a_owner);  // compared: 0x5edec0
