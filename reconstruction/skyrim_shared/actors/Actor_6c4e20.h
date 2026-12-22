// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner::GetActorValueMax, GetActorValueMax: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, ActorValueOwner, ActorValueInfo, ActorValueList, AIProcess, actorValues, flags, currentProcess, cachedValues, unk00: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorBase_6c4e20, CachedValues_6c4e20, g_actorValueList6c4e20, CalcActorValueMax, GetCachedValue, SetCachedValue, unk08, unkC0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ActorValueInfo
{
    std::uint8_t unk00[0x60];  // 00
    std::uint32_t flags;       // 60
};
static_assert(offsetof(ActorValueInfo, flags) == 0x60, "flags offset mismatch");

struct ActorValueList
{
    std::uint8_t unk00[0x08];                 // 00
    ActorValueInfo* actorValues[164];  // 08
};
static_assert(offsetof(ActorValueList, actorValues) == 0x08, "actorValues offset mismatch");

extern ActorValueList* g_actorValueList6c4e20;

class CachedValues_6c4e20
{
public:
    bool GetCachedValue(std::int32_t a_actorValue, float& a_out) const;
    void SetCachedValue(std::int32_t a_actorValue, float a_value);
};

class AIProcess
{
public:
    std::uint8_t unk00[0x50];          // 00
    CachedValues_6c4e20* cachedValues; // 50
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "cachedValues offset mismatch");

class ActorBase_6c4e20
{
public:
    virtual ~ActorBase_6c4e20();

    std::uint8_t unk08[0xb0];  // 08
};
static_assert(sizeof(ActorBase_6c4e20) == 0xb8, "ActorBase_6c4e20 size mismatch");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValueMax(std::int32_t a_actorValue) const;
};
static_assert(sizeof(ActorValueOwner) == 0x08, "ActorValueOwner size mismatch");

class Actor : public ActorBase_6c4e20, public ActorValueOwner
{
public:
    float GetActorValueMax(std::int32_t a_actorValue) const override;
    float CalcActorValueMax(std::int32_t a_actorValue) const;

    std::uint8_t unkC0[0x38];          // C0
    AIProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xf8, "currentProcess offset mismatch");
