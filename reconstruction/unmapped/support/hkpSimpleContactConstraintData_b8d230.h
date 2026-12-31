// Source exposure: mixed (the pinned image listing; community, CrashLogger PDB and sibling names through the included header; run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimpleContactConstraintData_b8d230, hkpConstraintData_b8d230: EXE_RTTI STANDIN; the merged view in hkpSimpleContactConstraintData_b7ded0.h has no constructor and leaves out the base
// the constructor: CRASHLOGGER_PDB(59818@2026.10.24)
// SetMaxLinearImpulse, GetMaxLinearImpulse, SetSolvingMethod, GetInertiaStabilizationFactor, SetInertiaStabilizationFactor, SetBodyToNotify, GetNotifiedBodyIndex, IsValid, GetType, GetRuntimeInfo, GetSolverResults, AddInstance, RemoveInstance, IsBuildJacobianCallbackRequired, BuildJacobianCallback, GetConstraintInfo, CollisionResponseBeginCallback, CollisionResponseEndCallback, userData, GetClassType, CalcContentStatistics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names of the slots only, the parameters are left out
// hkpEntity_b8d230, numUserDatas, pointIds, inlinePointIds, owner, atom, atomSize, a_owner, a_bodyA, a_bodyB, kMaxAtomSize, kHeaderAndPointSize, unk000: GUESS(low)
// ContactAtom, hkpConstraintOwner, Functionb8ca60, hkReferencedObject: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/FreeFunction_b8ca60.h"

// A body; only the number of words it keeps for each contact point is declared.
struct hkpEntity_b8d230
{
    std::uint8_t unk000[0x139];  // 000
    std::uint8_t numUserDatas;   // 139
};
static_assert(offsetof(hkpEntity_b8d230, numUserDatas) == 0x139, "numUserDatas offset");

class hkpConstraintData_b8d230 : public hkReferencedObject
{
public:
    hkpConstraintData_b8d230() : userData(0) {}

    virtual void GetClassType() const;                   // 01
    virtual void CalcContentStatistics() const;          // 02
    virtual void SetMaxLinearImpulse();                  // 03
    virtual void GetMaxLinearImpulse() const;            // 04
    virtual void SetSolvingMethod();                     // 05
    virtual void GetInertiaStabilizationFactor() const;  // 06
    virtual void SetInertiaStabilizationFactor();        // 07
    virtual void SetBodyToNotify();                      // 08
    virtual void GetNotifiedBodyIndex() const;           // 09
    virtual void IsValid() const = 0;                    // 0A
    virtual void GetType() const = 0;                    // 0B
    virtual void GetRuntimeInfo() const = 0;             // 0C
    virtual void GetSolverResults() = 0;                 // 0D
    virtual void AddInstance();                          // 0E
    virtual void RemoveInstance();                       // 0F
    virtual void IsBuildJacobianCallbackRequired() const;  // 10
    virtual void BuildJacobianCallback();                // 11
    virtual void GetConstraintInfo() const = 0;          // 12

    std::uint64_t userData;  // 10
};

// The constraint between two bodies that touch. Its contact points stand in one block behind the atom.
class hkpSimpleContactConstraintData_b8d230 : public hkpConstraintData_b8d230
{
public:
    hkpSimpleContactConstraintData_b8d230(hkpConstraintOwner* a_owner, const hkpEntity_b8d230* a_bodyA, const hkpEntity_b8d230* a_bodyB);  // compared: 0xb8d230
    ~hkpSimpleContactConstraintData_b8d230() override;  // 00

    void GetClassType() const override;                     // 01
    void SetMaxLinearImpulse() override;                    // 03
    void GetMaxLinearImpulse() const override;              // 04
    void IsValid() const override;                          // 0A
    void GetType() const override;                          // 0B
    void GetRuntimeInfo() const override;                   // 0C
    void GetSolverResults() override;                       // 0D
    void GetConstraintInfo() const override;                // 12
    virtual void CollisionResponseBeginCallback();          // 13
    virtual void CollisionResponseEndCallback();            // 14

    // An array that starts in the storage behind it.
    struct PointIds
    {
        static constexpr std::int32_t kInlineCapacity = 8;

        PointIds() : data(inlinePointIds), size(0), capacityAndFlags(static_cast<std::int32_t>(0x80000000u | kInlineCapacity)) {}

        std::uint16_t* data;                             // 00
        std::int32_t   size;                             // 08
        std::int32_t   capacityAndFlags;                 // 0C
        std::uint16_t  inlinePointIds[kInlineCapacity];  // 10
    };

    PointIds            pointIds;  // 18
    hkpConstraintOwner* owner;     // 38
    ContactAtom*        atom;      // 40
    std::uint32_t       atomSize;  // 48
};
static_assert(offsetof(hkpSimpleContactConstraintData_b8d230, owner) == 0x38, "owner offset");
static_assert(sizeof(hkpSimpleContactConstraintData_b8d230) == 0x50, "hkpSimpleContactConstraintData size");
