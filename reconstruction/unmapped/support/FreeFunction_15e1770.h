// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; its run-time type information; community declarations and merged headers; Fallout 4 sibling not opened).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Function15e1770, OnEvent15e10f0, EventHandlerEnabler15e1770, make_EventHandlerEnabler15e1770, MakeHandlerEnabler15e1770, Function15e4910, g_enablers369ae00, operator new: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <new>
#include <utility>
#include <vector>

#include "FreeFunction_15c1c10.h"
#include "FreeFunction_15e18d0.h"
#include "../../bscore/BSTArray_ce0980.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim/interface/CreationInfo.h"

inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

namespace MarketplaceEvent
{
    using EventHandler15e1770 = std::function<void(MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEventDetail>&, MARKETPLACE_REQUEST_RESULT)>;

    struct EventHandlerEnabler15e1770;
    void Function15e4910(MARKETPLACE_EVENT_TYPE a_type, EventHandler15e1770 a_handler, std::uint32_t a_priority, EventHandlerEnabler15e1770* a_enabler);  // callee at 0x15e4910

    struct EventHandlerEnabler15e1770
    {
        EventHandlerEnabler15e1770(MARKETPLACE_EVENT_TYPE a_type, EventHandler15e1770 a_handler, std::uint32_t a_priority) :
            type(a_type),
            handler(a_handler)
        {
            Function15e4910(type, handler, a_priority, this);
        }

        MARKETPLACE_EVENT_TYPE type;     // 00
        EventHandler15e1770    handler;  // 08
    };

    struct make_EventHandlerEnabler15e1770 : public EventHandlerEnabler15e1770
    {
        make_EventHandlerEnabler15e1770(MARKETPLACE_EVENT_TYPE a_type, EventHandler15e1770 a_handler, std::uint32_t a_priority) :
            EventHandlerEnabler15e1770(a_type, a_handler, a_priority)
        {
        }
    };

    inline std::shared_ptr<make_EventHandlerEnabler15e1770> MakeHandlerEnabler15e1770(
        MARKETPLACE_EVENT_TYPE a_type,
        EventHandler15e1770 a_handler,
        std::uint32_t a_priority)
    {
        return std::make_shared<make_EventHandlerEnabler15e1770>(a_type, a_handler, a_priority);
    }
}
static_assert(sizeof(MarketplaceEvent::make_EventHandlerEnabler15e1770) == 0x48, "make_EventHandlerEnabler15e1770 size");

template <class T>
class EnablerArray15e1770 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void Add(T&& a_item)
    {
        const std::uint32_t index = AddUninitialized(
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this),
            this->_capacity,
            sizeof(T));
        new (static_cast<T*>(this->_data) + index) T(std::move(a_item));
    }
};
static_assert(sizeof(EnablerArray15e1770<std::shared_ptr<MarketplaceEvent::make_EventHandlerEnabler15e1770>>) == 0x18, "EnablerArray15e1770 size");

extern EnablerArray15e1770<std::shared_ptr<MarketplaceEvent::make_EventHandlerEnabler15e1770>> g_enablers369ae00;  // data at 0x369ae00

void OnEvent15e10f0(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
    std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // callee at 0x15e10f0

// Clears prior entries, registers an event 0x35 handler, and notifies host event 0x3D.
void Function15e1770();  // compared: 0x15e1770
