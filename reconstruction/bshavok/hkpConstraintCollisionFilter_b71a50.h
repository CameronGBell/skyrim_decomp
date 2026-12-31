// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through WorldOperation_b65f20.h, hkpCdBody_b3fce0.h, hkpWorld_b65f20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpConstraintData, hkpConstraintInstance, hkpPairCollisionFilter, hkpConstraintListener, hkpConstraintCollisionFilter: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConstraintData::GetType, hkpConstraintInstance::data, hkpConstraintInstance::entities: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpEntity::world, hkpEntity::collidable: CRASHLOGGER_PDB(59818@2026.10.24)
// unk18, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, unk10, unk20, AgentEntry, FindAgent, Functionb7eff0, Functionb70bb0, ConstraintAddedCallback, pairTable, pairCount, pairMask, childFilter: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpEntity (hkpWorldObject); hkpPairCollisionFilter (hkpCollisionFilter)
#pragma once

#include <cstddef>
#include <cstdint>

#include "WorldOperation_b65f20.h"
#include "hkpWorld_b65f20.h"

class hkpEntity : public hkReferencedObject
{
public:
    hkpWorld*     world;       // 10
    std::uint8_t  unk18[0x8];  // 18
    hkpCollidable collidable;  // 20
};

class hkpConstraintData : public hkReferencedObject
{
public:
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void         Unk03();
    virtual void         Unk04();
    virtual void         Unk05();
    virtual void         Unk06();
    virtual void         Unk07();
    virtual void         Unk08();
    virtual void         Unk09();
    virtual void         Unk0A();
    virtual std::int32_t GetType() const;
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    std::uint8_t       unk10[0x8];   // 10
    hkpConstraintData* data;         // 18
    std::uint8_t       unk20[0x8];   // 20
    hkpEntity*         entities[2];  // 28
};

struct AgentEntry;
AgentEntry* FindAgent(hkpCollidable* a_bodyA, hkpCollidable* a_bodyB);  // callee at 0xc07010
void        Functionb7eff0(AgentEntry* a_agent);                        // callee at 0xb7eff0

class hkpPairCollisionFilter : public hkReferencedObject
{
public:
    std::int32_t Functionb70bb0(const hkpEntity* a_entityA, const hkpEntity* a_entityB);  // callee at 0xb70bb0

    std::uint8_t unk10[0x38];  // 10
    void*        pairTable;    // 48
    std::int32_t pairCount;    // 50
    std::int32_t pairMask;     // 54
    const void*  childFilter;  // 58
};

class hkpConstraintListener
{
public:
    virtual ~hkpConstraintListener();
    virtual void ConstraintAddedCallback(hkpConstraintInstance* a_constraint) = 0;
};

class hkpConstraintCollisionFilter : public hkpPairCollisionFilter, public hkpConstraintListener
{
public:
    void ConstraintAddedCallback(hkpConstraintInstance* a_constraint) override;
};
