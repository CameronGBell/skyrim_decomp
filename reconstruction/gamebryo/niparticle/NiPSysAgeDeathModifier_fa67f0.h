// Source exposure: mixed (FNV sibling; FO4 PDB; community class declarations; the pinned image listing, CrashLogger PDB names, executable RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysAgeDeathModifier, NiPSysData, NiPSysSpawnModifier, NiParticleInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// spawnOnDeath, spawnModifier: SYMBOLS(fo4-pdb)
// numVertices, particleInfo, age, lifeSpan, lastUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Update: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); shape lead, rewritten against the pinned listing
// SpawnChildParticles, RemoveParticle, fTime, fCollisionTime, uiIndex, pkPosition, pkRadii, pkRotation: GUESS(low)
// unk08, pad31, slot01 through slot41, unk80: GUESS(low); storage and vtable slots placed from the listing offsets
// NiPSysModifier: EXE_RTTI; through gamebryo/niparticle/NiPSysModifier_fa12b0.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiPSysModifier: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included gamebryo/niparticle/NiPSysModifier_fa12b0.h, which names its own source
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/NiPoint3_2dfa60.h"
#include "NiPSysModifier_fa12b0.h"

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiColorA
{
    float r;
    float g;
    float b;
    float a;
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

struct NiParticleInfo
{
    NiPoint3      velocity;    // 00
    float         age;         // 0C
    float         lifeSpan;    // 10
    float         lastUpdate;  // 14
    std::uint16_t generation;  // 18
    std::uint16_t code;        // 1A
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(NiParticleInfo) == 0x20, "NiParticleInfo size");
static_assert(offsetof(NiParticleInfo, age) == 0x0C, "age offset");
static_assert(offsetof(NiParticleInfo, lifeSpan) == 0x10, "lifeSpan offset");
static_assert(offsetof(NiParticleInfo, lastUpdate) == 0x14, "lastUpdate offset");

class NiParticleSystem;

class NiPSysSpawnModifier
{
public:
    virtual ~NiPSysSpawnModifier();  // 00
    virtual void slot01(); virtual void slot02(); virtual void slot03(); virtual void slot04();
    virtual void slot05(); virtual void slot06(); virtual void slot07(); virtual void slot08();
    virtual void slot09(); virtual void slot0A(); virtual void slot0B(); virtual void slot0C();
    virtual void slot0D(); virtual void slot0E(); virtual void slot0F(); virtual void slot10();
    virtual void slot11(); virtual void slot12(); virtual void slot13(); virtual void slot14();
    virtual void slot15(); virtual void slot16(); virtual void slot17(); virtual void slot18();
    virtual void slot19(); virtual void slot1A(); virtual void slot1B(); virtual void slot1C();
    virtual void slot1D(); virtual void slot1E(); virtual void slot1F(); virtual void slot20();
    virtual void slot21(); virtual void slot22(); virtual void slot23(); virtual void slot24();
    virtual void slot25(); virtual void slot26(); virtual void slot27(); virtual void slot28();
    virtual void slot29();
    // slot 42 at vtable offset 0x150
    virtual void SpawnChildParticles(float fTime, float fCollisionTime, std::uint16_t uiIndex,
                                     NiParticleSystem* pkTarget, NiPoint3* pkPosition, NiColorA* pkRotation);
};

class NiPSysData
{
public:
    virtual ~NiPSysData();  // 00
    virtual void slot01(); virtual void slot02(); virtual void slot03(); virtual void slot04();
    virtual void slot05(); virtual void slot06(); virtual void slot07(); virtual void slot08();
    virtual void slot09(); virtual void slot0A(); virtual void slot0B(); virtual void slot0C();
    virtual void slot0D(); virtual void slot0E(); virtual void slot0F(); virtual void slot10();
    virtual void slot11(); virtual void slot12(); virtual void slot13(); virtual void slot14();
    virtual void slot15(); virtual void slot16(); virtual void slot17(); virtual void slot18();
    virtual void slot19(); virtual void slot1A(); virtual void slot1B(); virtual void slot1C();
    virtual void slot1D(); virtual void slot1E(); virtual void slot1F(); virtual void slot20();
    virtual void slot21(); virtual void slot22(); virtual void slot23(); virtual void slot24();
    virtual void slot25(); virtual void slot26();
    // slot 39 at vtable offset 0x138
    virtual void RemoveParticle(std::uint16_t usParticle);

    std::uint8_t     unk08[0x74];    // 08
    std::uint16_t    numVertices;    // 7C
    std::uint16_t    pad7E;          // 7E
    std::uint8_t     unk80[0x10];    // 80
    NiParticleInfo*  particleInfo;   // 90
};
static_assert(offsetof(NiPSysData, numVertices) == 0x7C, "numVertices offset");
static_assert(offsetof(NiPSysData, particleInfo) == 0x90, "particleInfo offset");

static_assert(offsetof(NiPSysModifier, target) == 0x20, "target offset");
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysAgeDeathModifier : public NiPSysModifier
{
public:
    bool                 spawnOnDeath;    // 30
    std::uint8_t         pad31[7];        // 31
    NiPSysSpawnModifier* spawnModifier;   // 38

    bool Update(float fTime, NiPSysData* pkData, NiPoint3* pkPosition, NiPoint3* pkRadii, NiColorA* pkRotation);
};
static_assert(offsetof(NiPSysAgeDeathModifier, spawnOnDeath) == 0x30, "spawnOnDeath offset");
static_assert(offsetof(NiPSysAgeDeathModifier, spawnModifier) == 0x38, "spawnModifier offset");
