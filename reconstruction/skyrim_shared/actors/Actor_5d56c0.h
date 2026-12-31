// Source exposure: mixed (the pinned image listing; community headers; through skyrim/magic/ActorMagicCaster_5bfdd0.h, sibling sources named there).
// Code origin: original reconstruction written from the pinned image listing; SendSwitchRaceComplete follows SendSpellCast of the merged skyrim/magic/ActorMagicCaster_5bfdd0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESSwitchRaceCompleteEvent, TESSwitchRaceCompleteEvent::subject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: from skyrim/magic/ActorMagicCaster_5bfdd0.h, labelled there
// BSTEventSource, GetScriptEventSourceHolder, ScriptEventSourceHolder, SendEvent: from skyrim/magic/ActorMagicCaster_5bfdd0.h, labelled there
// Actor::SendSwitchRaceComplete5d56c0, SendSwitchRaceComplete, switchRaceEventPending, a_object: GUESS(low)
// TESObjectREFR_Events, holder, event, reference: GUESS(low)
#pragma once

#include "../../skyrim/magic/ActorMagicCaster_5bfdd0.h"

// Tells that a reference has finished switching its race.
struct TESSwitchRaceCompleteEvent
{
    NiPointer<TESObjectREFR> subject;  // 00
};

namespace TESObjectREFR_Events
{
    // Sends the event that a reference has finished switching its race.
    inline void SendSwitchRaceComplete(const NiPointer<TESObjectREFR>& a_object)
    {
        ScriptEventSourceHolder* const   holder = GetScriptEventSourceHolder();
        const TESSwitchRaceCompleteEvent event{ a_object };
        holder->BSTEventSource<TESSwitchRaceCompleteEvent>::SendEvent(&event);
    }
}
