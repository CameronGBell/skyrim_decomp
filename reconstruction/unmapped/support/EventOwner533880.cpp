// Source exposure: mixed (the pinned image listing; community headers and permitted sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x533880 EventOwner533880::LoadEvents
// CI hash: 0x533880 ?LoadEvents@EventOwner533880@@QEAAXPEAVLoadBuffer533880@@@Z
// Adapted bodies: none.

#include "EventOwner533880.h"

// Reads the shared number and then the waiting events from a saved game.
void EventOwner533880::LoadEvents(LoadBuffer533880* a_buffer)
{
    a_buffer->LoadDataEndian(&g_nextEvent32043a8, sizeof(g_nextEvent32043a8), sizeof(g_nextEvent32043a8));
    const std::uint32_t count = a_buffer->LoadCount();
    events.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        events[i].LoadGame(a_buffer);
    }
}
