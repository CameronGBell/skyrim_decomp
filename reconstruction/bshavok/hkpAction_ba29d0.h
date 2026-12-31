// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpPhantom, hkpRigidBody, hkpAction, hkpBinaryAction, hkpUnaryAction: EXE_RTTI STANDIN; only what these functions need is declared
// hkpAction::world, hkpAction::island, hkpAction::userData, hkpAction::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpUnaryAction::entity: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStepInfo, ApplyAction, GetEntities, GetPhantoms, EntityRemovedCallback, Clone, entityA, entityB, unk38: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpEntity (hkpWorldObject)
// hkpSimulationIsland, actions, simulationIsland: CRASHLOGGER_PDB(59818@2026.10.24)
// hkSmallArray: declared and labelled in hkSmallArray.h
// motionType, unk10, unk138, unk161, unk1B0, transform, Slot01, Slot02: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"
#include "hkSmallArray.h"

class hkpSimulationIsland;
class hkpAction;
class hkpPhantom;

class hkpEntity : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x120];
    hkpSimulationIsland* simulationIsland;
    std::uint8_t unk138[0x28];
    std::uint8_t motionType;
    std::uint8_t unk161[0xF];
    hkTransform transform;
    std::uint8_t unk1B0[0xF0];
    hkSmallArray<hkpAction*> actions;
};

static_assert(offsetof(hkpEntity, transform) == 0x170, "transform offset");
static_assert(offsetof(hkpEntity, actions) == 0x2A0, "actions offset");

class hkpRigidBody : public hkpEntity
{
};

class hkpAction : public hkReferencedObject
{
public:
    // The shared base declares only the destructor. The next two slots are inherited.
    virtual void       Slot01();
    virtual void       Slot02();
    virtual void       ApplyAction(const struct hkStepInfo& a_stepInfo);
    virtual void       GetEntities(hkArray<hkpEntity*>& a_entitiesOut);
    virtual void       GetPhantoms(hkArray<hkpPhantom*>& a_phantomsOut);
    virtual void       EntityRemovedCallback(hkpEntity* a_entity);
    virtual hkpAction* Clone(const hkArray<hkpEntity*>& a_newEntities, const hkArray<hkpPhantom*>& a_newPhantoms) const;

    void*         world;     // 10
    void*         island;    // 18
    std::uint64_t userData;  // 20
    const char*   name;      // 28
};

class hkpBinaryAction : public hkpAction
{
public:
    hkpEntity* entityA;  // 30
    hkpEntity* entityB;  // 38
};

class hkpUnaryAction : public hkpAction
{
public:
    hkpEntity*    entity;  // 30
    std::uint64_t unk38;   // 38
};
