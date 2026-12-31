// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, AIProcess::cachedValues: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CachedValues::cachedWalkSpeed, CachedValues::cachedRunSpeed, CachedValues::cachedJogSpeed, CachedValues::cachedFastWalkSpeed, CachedValues::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::UpdateCachedWalkSpeed, Actor::UpdateCachedFastWalkSpeed, Actor::UpdateCachedJogSpeed, Actor::UpdateCachedRunSpeed: GUESS(low); the functions at 0x6a7c90, 0x6a7ce0, 0x6a7d30 and 0x6a7d80, expanded in place here
// CachedValues::kFastWalkSpeed, CachedValues::kJogSpeed, CachedValues::kWalkSpeed, CachedValues::kRunSpeed, CachedValues::unk00, CachedValues::unk28, AIProcess::unk00: GUESS(low)
// CachedValues::Flags: GUESS(low); the bits this function sets
// CachedValues: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only what this function reads
// Actor::PrecacheData, Actor::ComputeWidth, Actor::ComputeLength, Actor::ComputeForwardLength: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::currentProcess, Actor::GetRunSpeed, Actor::GetJogSpeed, Actor::GetFastWalkSpeed, Actor::GetWalkSpeed, Actor::CalculateCachedOwnerIsInCombatantFaction, Actor::CalculateCachedOwnerIsUndead, Actor::CalculateCachedOwnerIsNPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::UpdateCachedRadius6a7910, Actor::UpdateCachedEyeLevel6a7bd0, Actor::Function6cc570: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

struct CachedValues
{
    // Which of the cached values are up to date.
    enum Flags : std::uint32_t
    {
        kFastWalkSpeed = 1u << 10,
        kJogSpeed = 1u << 11,
        kWalkSpeed = 1u << 12,
        kRunSpeed = 1u << 13
    };

    std::uint8_t  unk00[0x18];          // 00
    float         cachedWalkSpeed;      // 18
    float         cachedRunSpeed;       // 1C
    float         cachedJogSpeed;       // 20
    float         cachedFastWalkSpeed;  // 24
    std::uint32_t unk28;                // 28
    std::uint32_t flags;                // 2C
};
static_assert(offsetof(CachedValues, cachedWalkSpeed) == 0x18, "CachedValues::cachedWalkSpeed offset");
static_assert(offsetof(CachedValues, flags) == 0x2C, "CachedValues::flags offset");

class AIProcess
{
public:
    std::uint8_t  unk00[0x50];   // 00
    CachedValues* cachedValues;  // 50
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "AIProcess::cachedValues offset");

static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Refreshes the cached walk speed and returns it.
inline float Actor::UpdateCachedWalkSpeed()
{
    const float speed = GetWalkSpeed();
    AIProcess*  process = currentProcess;
    if (process && process->cachedValues) {
        process->cachedValues->cachedWalkSpeed = speed;
        process->cachedValues->flags |= CachedValues::kWalkSpeed;
    }
    return speed;
}

// Refreshes the cached fast walk speed and returns it.
inline float Actor::UpdateCachedFastWalkSpeed()
{
    const float speed = GetFastWalkSpeed();
    AIProcess*  process = currentProcess;
    if (process && process->cachedValues) {
        process->cachedValues->cachedFastWalkSpeed = speed;
        process->cachedValues->flags |= CachedValues::kFastWalkSpeed;
    }
    return speed;
}

// Refreshes the cached jog speed and returns it.
inline float Actor::UpdateCachedJogSpeed()
{
    const float speed = GetJogSpeed();
    AIProcess*  process = currentProcess;
    if (process && process->cachedValues) {
        process->cachedValues->cachedJogSpeed = speed;
        process->cachedValues->flags |= CachedValues::kJogSpeed;
    }
    return speed;
}

// Refreshes the cached run speed and returns it.
inline float Actor::UpdateCachedRunSpeed()
{
    const float speed = GetRunSpeed();
    AIProcess*  process = currentProcess;
    if (process && process->cachedValues) {
        process->cachedValues->cachedRunSpeed = speed;
        process->cachedValues->flags |= CachedValues::kRunSpeed;
    }
    return speed;
}
