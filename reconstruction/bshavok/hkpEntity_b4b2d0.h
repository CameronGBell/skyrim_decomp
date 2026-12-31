// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInstance, hkpEntity: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEntity::constraintsMaster, hkpEntity::constraintsSlave: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// constraint, unk08, GetAllConstraints, GetNumConstraints, unk010, numConstraintsMaster, numConstraintsSlave: GUESS(low); offsets and sizes are from the listing
// ConstraintInternal: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpEntity (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpConstraintInstance;

// A constraint, as the entity that solves it knows it.
struct ConstraintInternal
{
    hkpConstraintInstance* constraint;   // 00
    std::uint8_t           unk08[0x38];  // 08
};

class hkpEntity : public hkReferencedObject
{
public:
    void         GetAllConstraints(hkArray<hkpConstraintInstance*>& a_constraints);
    std::int32_t GetNumConstraints() const;  // callee at 0xb4b270

    std::uint8_t            unk010[0xF0];          // 010
    ConstraintInternal*     constraintsMaster;     // 100
    std::uint16_t           numConstraintsMaster;  // 108
    hkpConstraintInstance** constraintsSlave;      // 110
    std::int32_t            numConstraintsSlave;   // 118
};
