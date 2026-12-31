// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the compared function is an instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// MarketplaceEvent::make_EventHandlerEnabler: EXE_RTTI STANDIN; from the reference block whose table the constructor stores
// EventHandlerEnabler12af60, type, handler, a_type, a_handler, a_priority: GUESS(low)
// Function15e4910: from FreeFunction_15e4910.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "FreeFunction_15e4910.h"

// Registers a handler for one kind of event and keeps both.
class EventHandlerEnabler12af60
{
public:
    EventHandlerEnabler12af60(std::uint32_t a_type, std::function<void()> a_handler, std::uint32_t a_priority) :
        type(a_type), handler(a_handler)
    {
        Function15e4910(type, handler, a_priority, this);
    }

    std::uint32_t         type;     // 00
    std::function<void()> handler;  // 08
};
static_assert(sizeof(EventHandlerEnabler12af60) == 0x48, "EventHandlerEnabler12af60 size");

namespace MarketplaceEvent
{
// Lets std::make_shared build the enabler.
struct make_EventHandlerEnabler : public EventHandlerEnabler12af60
{
    make_EventHandlerEnabler(std::uint32_t a_type, std::function<void()> a_handler, std::uint32_t a_priority) :
        EventHandlerEnabler12af60(a_type, a_handler, a_priority)
    {
    }
    ~make_EventHandlerEnabler();
};
}  // namespace MarketplaceEvent
