// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names and sibling declarations through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody: EXE_RTTI STANDIN; only what these functions need is declared
// hkpShapeModifier, UpdateShape, hkpRigidBody::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetMotionTypeOperation, body, motionType, preferredActivation, collisionFilterUpdate, UpdateSolver, UpdateBody, SetMotionType, SetMotionTypeNow: GUESS(low); offsets and sizes are from the listing
// WorldOperation, hkpWorld: declared and labelled in WorldOperation_b65f20.h and hkpWorld_b65f20.h
// Bases left out: hkpRigidBody (hkpEntity, hkpWorldObject)
// PrepareBuffer, FinishBuffer_b4b750, a_world, a_shape, unk18, shape, unk28, buffer, unk88, a_modifier, RefreshShape_b4d4a0, a_bounds: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"
#include "IndexedVertex_b3b540.h"
#include "hkpBvTreeStreamAgent_c7f530.h"
#include "hkpCollisionDispatcher_b361f0.h"
#include "WorldOperation_b65f20.h"
#include "hkpWorld_b65f20.h"

struct SetMotionTypeOperation : public WorldOperation
{
    void*        body;                   // 08
    std::uint8_t motionType;             // 10
    std::uint8_t preferredActivation;    // 11
    std::uint8_t collisionFilterUpdate;  // 12
};

class hkpRigidBody;
class hkpShapeModifier;

void UpdateSolver(hkpWorld* a_world, hkpRigidBody* a_body);  // callee at 0xb6a420
void UpdateBody(hkpRigidBody* a_body);                       // callee at 0xb68560

class hkpRigidBody : public hkReferencedObject
{
public:
    void SetMotionType(std::uint8_t a_motionType, std::uint8_t a_preferredActivation, std::uint8_t a_collisionFilterUpdate);
    void SetMotionTypeNow(std::uint8_t a_motionType, std::uint8_t a_preferredActivation, std::uint8_t a_collisionFilterUpdate);  // callee at 0xb60eb0

    int UpdateShape(hkpShapeModifier* a_modifier);
    void RefreshShape_b4d4a0(hkpShape* a_shape, hkAabb& a_bounds);
    void PrepareBuffer(const hkpWorld* a_world, const CollectionShape* a_shape);
    void FinishBuffer_b4b750();

    hkpWorld* world;           // 10
    std::uint8_t unk18[0x8];   // 18
    hkpShape* shape;           // 20
    std::uint8_t unk28[0x28];  // 28
    VertexIndexBuffer buffer;  // 50
    std::uint8_t unk88[0xD8];  // 88
    std::uint8_t motionType;   // 160
};
