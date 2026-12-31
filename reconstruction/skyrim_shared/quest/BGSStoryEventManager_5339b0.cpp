// Source exposure: mixed (CrashLogger PDB names; community declarations; the sources the included headers name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5339b0 BGSStoryEventManager::AddEvent_Impl
// Adapted bodies: none
#include "BGSStoryEventManager_5339b0.h"

constexpr std::uint32_t kStoryEventContext = 0x59;

// Puts a new event of the given kind at the end of the waiting ones and returns what Function532a60 gives for it.
// NOTE: original looks the event up by its place even when there was no room for it.
std::uint32_t BGSStoryEventManager::AddEvent_Impl(std::uint32_t a_index, const void* a_eventData)
{
    AutoMemContext context(kStoryEventContext);
    eventArrayLock.Lock();
    const std::uint32_t place = events.AddEvent(a_index, a_eventData);
    const std::uint32_t result = Function532a60(events.GetEvent(place));
    eventArrayLock.Unlock();
    return result;
}
