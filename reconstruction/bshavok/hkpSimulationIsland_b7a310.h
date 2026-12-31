// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpWorld, hkMemorySystem, hkpSimulationIsland: EXE_RTTI STANDIN; only what these functions need is declared
// hkpSimulationIsland::world, hkpSimulationIsland::entities: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, quality, removeEntity, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, IsShortOf, GetInstance, RemoveLowQuality, unk28: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpEntity (hkpWorldObject); hkpWorld (hkReferencedObject); hkpSimulationIsland (hkpConstraintOwner)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntity
{
public:
    std::uint8_t unk00[0x138];  // 000
    std::int8_t  quality;       // 138
};
class hkpWorld
{
public:
    hkBool removeEntity(hkpEntity* a_entity);  // callee at 0xb54d10
};
class hkMemorySystem
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual bool IsShortOf(std::int32_t a_numBytes);
    static hkMemorySystem& GetInstance();  // callee at 0xabfb50
};
class hkpSimulationIsland
{
public:
    void RemoveLowQuality(std::int32_t a_limit, std::int32_t a_numBytes, std::int32_t& a_highest);
    std::uint8_t        unk00[0x20];  // 00
    hkpWorld*           world;        // 20
    std::uint8_t        unk28[0x38];  // 28
    hkArray<hkpEntity*> entities;     // 60
};
