// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations, sibling names and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbcfbf0 BShkbAnimationGraph::Functionbcfbf0
// Adapted bodies: none known
#include "BShkbAnimationGraph_bcfbf0.h"

// guess: looks every event name up in the project and, when all of them have ids, passes the ids to the character.
bool BShkbAnimationGraph::Functionbcfbf0(const BSScrapArray<BSFixedString>& a_events, void* a_context)
{
    bool result = false;
    if (projectDBData) {
        BSScrapArray<std::uint32_t> ids(a_events.size());
        for (std::uint32_t i = 0; i < a_events.size(); ++i) {
            std::uint32_t eventID;
            if (projectDBData->eventIDsByName.Find(a_events.data()[i], eventID)) {
                ids.Add(eventID);
            }
        }
        if (a_events.size() == ids.size()) {
            // a_context is the clip array the callee fills.
            result = CollectEventClipsbdfd10(&characterInstance, &ids, static_cast<BSScrapArray<ActiveClip>*>(a_context));
        }
    }
    return result;
}
