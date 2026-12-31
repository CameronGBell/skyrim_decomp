// Source exposure: mixed (project callback and marketplace declarations, the pinned image listing).
// Code origin: original teardown with callback removal adapted from this project's Function15e4800.
// SPDX-License-Identifier: CC0-1.0
// 0x15e45a0 MarketplaceEvent::make_EventHandlerEnabler::~make_EventHandlerEnabler
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: callback removal from Function15e4800 in unmapped/support/FreeFunction_15e4800.cpp (CC0-1.0)
#include "MarketplaceEvent_15e45a0.h"

// Unregister the event handler before its callback is destroyed.
MarketplaceEvent::make_EventHandlerEnabler::~make_EventHandlerEnabler()
{
    for (std::uint32_t i = 0; i < g_callbacks369ae78.iSize; ++i) {
        Node15e4800* const head = g_callbacks369ae78[i];
        if (static_cast<std::uint32_t>(type) == head->id) {
            Node15e4800* previous = nullptr;
            for (Node15e4800* node = head; node; node = node->next) {
                // Within the event list, only the owner address identifies this registration.
                if (node->owner == static_cast<const void*>(this)) {
                    if (previous) {
                        previous->next = node->next;
                    } else if (node->next) {
                        static_cast<Node15e4800**>(g_callbacks369ae78.pBuffer)[i] = node->next;
                    } else {
                        g_callbacks369ae78.RemoveAt(i);
                    }
                    node->next = nullptr;
                    delete node;
                    return;
                }
                previous = node;
            }
            return;
        }
    }
}
