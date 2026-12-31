// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpConstraintInstance: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConstraintInstance::entities, hkpEntity::constraintsMaster, hkpEntity::constraintsSlave: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpEntity::uid, hkpConstraintInstance::uid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk38, unk140, a_left, a_right: GUESS(low)
// GetOtherEntity, unk10, constraint, unk08, slaveIndex, unk3C, ConstraintOrder, entity, QuickSort, SortConstraintsSlavesDeterministically, unk010, numConstraintsMaster, numConstraintsSlave, unk11C, motionType: GUESS(low); offsets and sizes are from the listing
// ConstraintInternal: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpEntity (hkpWorldObject)
// state: GUESS(low); the motion state passed to the step adjustment
// MotionState: declared and labelled in MotionState_c03070.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"
#include "MotionState_c03070.h"

class hkpEntity;

class hkpConstraintInstance : public hkReferencedObject
{
public:
    // The body at the other end.
    hkpEntity* GetOtherEntity(const hkpEntity* a_entity) const
    {
        return reinterpret_cast<hkpEntity*>(reinterpret_cast<std::uintptr_t>(entities[1]) ^ reinterpret_cast<std::uintptr_t>(entities[0]) ^ reinterpret_cast<std::uintptr_t>(a_entity));
    }

    std::uint8_t unk10[0x18];  // 10
    hkpEntity*   entities[2];  // 28
    std::uint8_t unk38[0x30];  // 38
    std::uint32_t uid;         // 68
};

// A constraint, as the entity that solves it knows it.
struct ConstraintInternal
{
    hkpConstraintInstance* constraint;   // 00
    std::uint8_t           unk08[0x32];  // 08
    std::uint16_t          slaveIndex;   // 3A
    std::uint8_t           unk3C[0x4];   // 3C
};

// Orders constraints by the body at the other end.
struct ConstraintOrder
{
    bool operator()(const hkpConstraintInstance* a_left, const hkpConstraintInstance* a_right) const;

    const hkpEntity* entity;  // 00
};

void QuickSort(hkpConstraintInstance** a_constraints, std::int32_t a_first, std::int32_t a_last, ConstraintOrder a_order);  // callee at 0xb4bec0

class hkpEntity : public hkReferencedObject
{
public:
    void SortConstraintsSlavesDeterministically();

    std::uint8_t            unk010[0xF0];          // 010
    ConstraintInternal*     constraintsMaster;     // 100
    std::uint16_t           numConstraintsMaster;  // 108
    hkpConstraintInstance** constraintsSlave;      // 110
    std::int32_t            numConstraintsSlave;   // 118
    std::uint8_t            unk11C[0x20];          // 11C
    std::uint32_t           uid;                   // 13C
    std::uint8_t            unk140[0x20];          // 140
    std::uint8_t            motionType;            // 160
    MotionState             state;                 // 170
};
static_assert(offsetof(hkpEntity, state) == 0x170, "entity motion state");
