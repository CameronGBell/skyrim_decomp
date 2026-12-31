// Source exposure: mixed (the pinned image listing and its RTTI; merged headers, some of which name sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Function15e2d80, Function15e3340, g_enablers369ae50, Function15e2170, OnEvent15e2230, Function15e21f0, OnEvent15e2010, OnEvent15e2370: GUESS(low)
// OnContentDone: from FreeFunction_15e2140.h, labelled there
// EnablerArray, MakeHandlerEnabler, make_EventHandlerEnabler, MarketplaceEvent: from the included headers, labelled there
// Adapted bodies: EnablerArray::Add, from the merged unmapped/support/FreeFunction_15e1770.h (EnablerArray15e1770::Add); BSTArrayAllocatorFunctor, through bscore/BSTArray_ce0980.h, which takes it from the merged bsshader/BSImagespaceShader_14f43e0.h (credited there to fo4-private, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add and BSTArrayAllocatorFunctor, through bscore/BSTArray_ce0980.h; not opened)
#pragma once

#include "FreeFunction_15c0050.h"
#include "FreeFunction_15e2140.h"

extern EnablerArray<std::shared_ptr<MarketplaceEvent::make_EventHandlerEnabler>> g_enablers369ae50;  // data at 0x369ae50

// The handlers that are registered besides OnContentDone; each is a function of its own in the game.
void Function15e2170(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // callee at 0x15e2170
void OnEvent15e2230(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // callee at 0x15e2230
void Function15e21f0(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // callee at 0x15e21f0
void OnEvent15e2010(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // callee at 0x15e2010
void OnEvent15e2370(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // callee at 0x15e2370

void Function15e3340();  // callee at 0x15e3340

// Registers the handlers for the events 2, 3, 5, 6, 0xA and 0x40.
void Function15e2d80();  // compared: 0x15e2d80
