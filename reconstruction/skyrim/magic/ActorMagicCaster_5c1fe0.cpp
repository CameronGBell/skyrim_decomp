// Source exposure: mixed (community headers; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the sound part has the form of the matched 0x5e4db0 (reconstruction/skyrim/magic/SummonPlacementEffect_5e4db0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5c1fe0 ActorMagicCaster::ProcessEvent
// Adapted bodies: the sound part, from SummonPlacementEffect::ProcessEvent (reconstruction/skyrim/magic/SummonPlacementEffect_5e4db0.cpp)
#include "ActorMagicCaster_5c1fe0.h"

// Plays the sound a sound event names at the caster, and passes the names that two other events carry on.
BSEventNotifyControl ActorMagicCaster::ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>*)
{
    if (GetSoundEventName1f4ff0() == a_event->tag && a_event->payload.length()) {
        BSSoundHandle sound;
        BSAudioManager::GetSingleton()->GetSoundHandleByName(&sound, a_event->payload.c_str(), kSoundFlags);
        sound.SetObjectToFollow(actor->Get3D2());
        sound.Play();
    } else if (FixedStrings::GetSingleton()->unk4C0 == a_event->tag && a_event->payload.length()) {
        Function2a3af0(a_event->payload);
    } else if (FixedStrings::GetSingleton()->unk4C8 == a_event->tag && a_event->payload.length()) {
        Function2a3f20(a_event->payload);
    }
    return BSEventNotifyControl::kContinue;
}
