// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 map symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, Actor::StopMoving: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::StopMoving: SYMBOLS(tesv-2013-map)
// StopCombat, HighProcessData, fadeState, fadeAlpha, fadeTrigger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; through skyrim/ai/Actor.h
// ActorProcess::ResetFade6fe170, TESObjectREFR, FadeState6fe170, kFadeReset6fe170, actor, gap00, gap08, gap000: GUESS(low)
// high: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>
#include "Actor.h"

class TESObjectREFR;

// Fade states of a high process (the community type is FADE_STATE); only the stored value is named.
enum class FadeState6fe170 : std::uint32_t
{
    kFadeReset6fe170 = 6
};

struct HighProcessData
{
    std::uint8_t gap000[0x130];
    // 0x130
    FadeState6fe170 fadeState;
    // 0x134
    float fadeAlpha;
    // 0x138
    TESObjectREFR* fadeTrigger;
};

class ActorProcess
{
public:
    // Puts the actor's fade back to its resting state and stops it fighting and moving.
    void ResetFade6fe170(Actor* actor);

    std::uint64_t gap00;
    std::uint64_t gap08;
    // 0x10
    HighProcessData* high;
};
static_assert(0x10 == offsetof(ActorProcess, high), "high data at 0x10");
