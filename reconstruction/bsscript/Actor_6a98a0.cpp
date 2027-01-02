// Source exposure: mixed (sibling source; community declarations; the image's run-time type information; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a98a0 Actor::Function6a98a0
// Adapted bodies: Actor::Function6a98a0 (f4g_140def220.cpp:145, CC0-1.0); the header names that of the table
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140def220.cpp:145
#include "Actor_6a98a0.h"

// Gives a movement message to the handler of its type; a message without a handler counts as handled.
MovementMessageResult Actor::Function6a98a0(const MovementMessage& a_message)
{
    MovementMessageResult result = MovementMessageResult::kHandled;

    const ActorMovementMessageHandlers* const             handlers = ActorMovementMessageHandlers::s_singleton;
    const std::uint32_t                                   type = a_message.GetType();
    ActorMovementMessageHandlers::IMessageHandlerWrapper* handler;
    if (handlers->handlers.GetAt(type, handler)) {
        if (handler) {
            result = handler->Handle(*this, a_message);
        }
    }
    return result;
}
