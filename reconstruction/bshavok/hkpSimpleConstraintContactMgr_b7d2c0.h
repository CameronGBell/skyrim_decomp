// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkpConstraintInstance, hkpSimpleContactConstraintData, hkpSimpleConstraintContactMgr: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConstraintInstance::data, hkpConstraintInstance::entities: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk20, unk00, numContactPoints, atom, unk48, RemoveConstraintNow, world, constraintData, constraint: GUESS(low); offsets and sizes are from the listing
// ContactAtom: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpSimpleContactConstraintData (hkpConstraintData); hkpSimpleConstraintContactMgr (hkpDynamicsContactMgr, hkpContactMgr)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkpConstraintInstance : public hkReferencedObject
{
public:
    virtual ~hkpConstraintInstance();  // callee at 0xb63740

    std::uint8_t unk10[0x8];   // 10
    void*        data;         // 18
    std::uint8_t unk20[0x8];   // 20
    void*        entities[2];  // 28
};

struct ContactAtom
{
    std::uint8_t  unk00[0x4];        // 00
    std::uint16_t numContactPoints;  // 04
};

class hkpSimpleContactConstraintData : public hkReferencedObject
{
public:
    virtual ~hkpSimpleContactConstraintData();  // callee at 0xb7ded0

    std::uint8_t unk10[0x30];  // 10
    ContactAtom* atom;         // 40
    std::uint8_t unk48[0x8];   // 48
};

class hkpWorld
{
public:
    void RemoveConstraintNow(hkpConstraintInstance* a_constraint, std::int32_t a_unk2);  // callee at 0xb5ea10
};

class hkpSimpleConstraintContactMgr : public hkReferencedObject
{
public:
    virtual ~hkpSimpleConstraintContactMgr();

    std::uint8_t                   unk10[0x8];      // 10
    hkpWorld*                      world;           // 18
    std::uint8_t                   unk20[0x8];      // 20
    hkpSimpleContactConstraintData constraintData;  // 28
    hkpConstraintInstance          constraint;      // 78
};
