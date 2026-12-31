// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfb9740 NiPSysSpawnModifier::NiPSysSpawnModifier
// NiObject, BSFixedString, ORDER, NiPSysModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/NiRefObject.h
// NiPSysSpawnModifier: EXE_RTTI
// NiPSysSpawnModifier: GUESS(low); storage names follow the pinned accesses; members at their offsets
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../declarations/NiRefObject.h"

class NiObject : public NiRefObject
{
public:
    NiObject();
};

class BSFixedString
{
public:
    BSFixedString();
    ~BSFixedString();

    const char* _data;
};

enum class ORDER : std::uint32_t
{
    kEmitter = 1000
};

class NiParticleSystem;

class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier(const BSFixedString& a_name, ORDER a_order);

    BSFixedString     name;
    ORDER             order;
    std::uint32_t     unk1C;
    NiParticleSystem* target;
    bool              active;
    std::uint8_t      unk29[7];
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysSpawnModifier : public NiPSysModifier
{
public:
    NiPSysSpawnModifier(float a_unk0, std::uint16_t a_numSpawnGenerations, float a_percentageSpawned,
        std::uint16_t a_minNumToSpawn, std::uint16_t a_maxNumToSpawn, float a_spawnSpeedChaos,
        float a_spawnDirChaos, float a_lifeSpan, float a_lifeSpanVar);

    std::uint16_t numSpawnGenerations;
    std::uint16_t unk32;
    float         percentageSpawned;
    std::uint16_t minNumToSpawn;
    std::uint16_t maxNumToSpawn;
    float         spawnSpeedChaos;
    float         spawnDirChaos;
    float         lifeSpan;
    float         lifeSpanVar;
};
static_assert(offsetof(NiPSysSpawnModifier, numSpawnGenerations) == 0x30, "generations offset");
static_assert(offsetof(NiPSysSpawnModifier, lifeSpanVar) == 0x48, "lifeSpanVar offset");
