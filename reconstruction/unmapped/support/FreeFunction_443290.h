// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x443290 Function443290
// Adapted bodies: none
// Function443290, ActorValueInfoView, ActorValueLookup, lookupKey, actorValues, g_actorValueLookup: GUESS(low); table identification inferred from ActorValueList_4430e0.h
#pragma once

#include <cstdint>

struct ActorValueInfoView
{
    std::uint8_t unk_00[0x114];
    std::int32_t lookupKey;
};

struct ActorValueLookup
{
    std::int32_t GetKey(std::uint32_t index) const
    {
        std::int32_t key = -1;
        if (index <= 0xA3u) {
            const ActorValueInfoView* entry = actorValues[static_cast<std::int32_t>(index)];
            if (entry) {
                key = entry->lookupKey;
            }
        }
        return key;
    }

    std::uint8_t unk_00[0x08];
    ActorValueInfoView* actorValues[0xA4];
};

extern ActorValueLookup* g_actorValueLookup;

std::int32_t Function443290(std::int32_t a_target);
