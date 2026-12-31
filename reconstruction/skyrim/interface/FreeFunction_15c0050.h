// Source exposure: mixed (the pinned image listing and its RTTI; merged headers, some of which name sibling sources).
// Code origin: original reconstruction from the pinned image listing; the array follows the merged FreeFunction_15e1770.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Function15c0050, Function15bff10, EnablerArray, Add, a_item, g_enablers369ad20, OnEvent15be3a0, OnEvent15be3b0, OnEvent15be420: GUESS(low)
// OnCollectionUpdated, OnCollectionReceived: GUESS(low); the names of the merged CollectionInfo_15be470.h, which gives the same functions another view of their parameters
// MakeHandlerEnabler, a_type, a_handler, a_priority: GUESS(low)
// make_EventHandlerEnabler, MarketplaceEvent, operator new: from the included header, labelled there
// Adapted bodies: EnablerArray::Add, from the merged unmapped/support/FreeFunction_15e1770.h (EnablerArray15e1770::Add); BSTArrayAllocatorFunctor, through bscore/BSTArray_ce0980.h, which takes it from the merged bsshader/BSImagespaceShader_14f43e0.h (credited there to fo4-private, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add and BSTArrayAllocatorFunctor, through bscore/BSTArray_ce0980.h; not opened)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>
#include <vector>

#include "bscore/BSTArray_ce0980.h"
#include "unmapped/support/EventHandlerEnabler_12ac00.h"

// An engine array that takes over what is appended to it.
template <class T>
class EnablerArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Appends the value by moving it.
    void Add(T&& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), this->_capacity, sizeof(T));
        new (static_cast<T*>(this->_data) + index) T(std::move(a_item));
    }
};
static_assert(sizeof(EnablerArray<std::shared_ptr<MarketplaceEvent::make_EventHandlerEnabler>>) == 0x18, "EnablerArray size");

// Builds the object that keeps one handler registered while it lives.
inline std::shared_ptr<MarketplaceEvent::make_EventHandlerEnabler> MakeHandlerEnabler(
    MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_type, MarketplaceEvent::EventHandler a_handler, std::uint32_t a_priority)
{
    return std::make_shared<MarketplaceEvent::make_EventHandlerEnabler>(a_type, a_handler, a_priority);
}

extern EnablerArray<std::shared_ptr<MarketplaceEvent::make_EventHandlerEnabler>> g_enablers369ad20;  // data at 0x369ad20

// The handlers that are registered; each is a function of its own in the game. Main has some of them with
// other parameters; the ones here are those that a registered handler is called with.
void OnEvent15be3a0(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // callee at 0x15be3a0
void OnEvent15be3b0(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // callee at 0x15be3b0
void OnCollectionUpdated(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // callee at 0x15be470
void OnCollectionReceived(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // callee at 0x15be520
void OnEvent15be420(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // callee at 0x15be420

void Function15bff10();  // callee at 0x15bff10

// Registers the handlers for the events 0x38 to 0x3C.
void Function15c0050();  // compared: 0x15c0050
