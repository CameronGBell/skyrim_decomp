// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, hkpWorld_b55a60.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpEntity, hkpConstraintInstance: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEntity::world: CRASHLOGGER_PDB(59818@2026.10.24)
// Type, type, Unk01, Unk02, Unk03, Unk04, Unk05, GetType, Functionb643b0, unk10, unk80, RemoveConstraintOperation, constraint: GUESS(low); offsets and sizes are from the listing
// WorldOperation: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpEntity (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpWorld_b55a60.h"

struct WorldOperation
{
    enum Type : std::uint8_t
    {
        kRemoveConstraint = 10
    };

    std::uint8_t type;  // 00
};

class hkpEntity : public hkReferencedObject
{
public:
    hkpWorld* world;  // 10
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void         Unk03();
    virtual void         Unk04();
    virtual void         Unk05();
    virtual std::int32_t GetType() const;

    void Functionb643b0(hkpWorld* a_world);  // callee at 0xb643b0

    std::uint8_t unk10[0x70];  // 10
    hkpEntity*   unk80;        // 80
};

struct RemoveConstraintOperation : public WorldOperation
{
    hkpConstraintInstance* constraint;  // 08
};

