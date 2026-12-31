// Source exposure: mixed (the pinned image listing and its RTTI; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the compared function is the compiler's own std::make_shared, the classes and the instantiation are ours.
// SPDX-License-Identifier: CC0-1.0
// MarketplaceEvent, MarketplaceEvent::make_EventHandlerEnabler: EXE_RTTI; the image's type information names std::_Ref_count_obj<MarketplaceEvent::make_EventHandlerEnabler>
// MarketplaceEvent::MARKETPLACE_EVENT_TYPE, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT, MarketplaceEvent::MarketplaceEventDetail: EXE_RTTI; from the callable's type, as in std/StdCallableCopyMove1.h
// MarketplaceEvent::EventHandlerEnabler, MarketplaceEvent::EventHandler, MarketplaceEvent::Function15e4910, type, handler, a_type, a_handler, a_arg3, a_enabler, a_size: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <vector>

#include "bscore/MemoryManager.h"

// Every allocation of the game goes through its memory manager.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

namespace MarketplaceEvent
{
    enum MARKETPLACE_EVENT_TYPE : int;
    enum MARKETPLACE_REQUEST_RESULT : int;
    union MarketplaceEventDetail;

    class EventHandlerEnabler;

    using EventHandler = std::function<void(MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEventDetail>&, MARKETPLACE_REQUEST_RESULT)>;

    // callee at 0x15e4910, declared only
    void Function15e4910(MARKETPLACE_EVENT_TYPE a_type, EventHandler a_handler, std::uint32_t a_arg3, EventHandlerEnabler* a_enabler);

    // Registers a handler for one event type while the object lives.
    class EventHandlerEnabler
    {
    public:
        EventHandlerEnabler(MARKETPLACE_EVENT_TYPE a_type, EventHandler a_handler, std::uint32_t a_arg3) :
            type(a_type),
            handler(a_handler)
        {
            Function15e4910(type, handler, a_arg3, this);
        }

        MARKETPLACE_EVENT_TYPE type;     // 00
        EventHandler           handler;  // 08
    };
    static_assert(offsetof(EventHandlerEnabler, handler) == 0x08, "EventHandlerEnabler::handler offset");
    static_assert(sizeof(EventHandlerEnabler) == 0x48, "EventHandlerEnabler size");

    // The type that std::make_shared builds in place.
    struct make_EventHandlerEnabler : public EventHandlerEnabler
    {
        make_EventHandlerEnabler(MARKETPLACE_EVENT_TYPE a_type, EventHandler a_handler, std::uint32_t a_arg3) :
            EventHandlerEnabler(a_type, a_handler, a_arg3)
        {
        }
    };
}
