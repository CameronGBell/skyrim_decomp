// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names, also through the included headers; 2013 map names and sibling locations through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; the constraint data comes from the merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInstance_bacb10: EXE_RTTI STANDIN; hkpConstraintInstance; the view in hkpConstraintInstance_bac890.h cannot stand next to the constraint data used here
// owner, data, constraintModifiers, entities, priority, wantRuntime, destructionRemapInfo, listeners, name, userData, internal, uid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstraintPriority, kInvalid, kPSI, hkpEntity, ConstraintType, kLimitedHinge, kRagdoll, GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConvertToLimitsbacb10, GetEntityA, GetEntityB, GetPriority, a_entityA, a_entityB, a_data, a_priority: GUESS(low); named after what they do
// kType12, kType13: GUESS(low); two kinds of constraint that come back as they are, not identified
// hkpConstraintData_bacb10: STANDIN GUESS(low); hkpConstraintData with its virtual functions, as in bshavok/hkpConstraintInstance_bac890.h
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A: GUESS(low); virtual functions that are not used here
// hkpHingeLimitsData_bacb10: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpHingeLimitsData, whose merged view in bshavok/hkpRotationalConstraintData_b75e10.h has other base classes
// Atoms, atoms, rotations, angLimit, twoDAng: GUESS(low); as in bshavok/hkpRotationalConstraintData_b75e10.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpLimitedHingeConstraintData_b64410.h"
#include "bshavok/hkpRagdollConstraintData_b64e80.h"
#include "bshavok/hkpRagdollLimitsData_b775b0.h"

class hkpConstraintOwner;
class hkpEntity;
class hkpModifierConstraintAtom;

// The merged hkpConstraintData declares none of the virtual functions, so they are added here.
class hkpConstraintData_bacb10 : public hkpConstraintData
{
public:
    enum ConstraintType
    {
        kLimitedHinge = 2,
        kRagdoll = 7,
        kType12 = 0x12,
        kType13 = 0x13
    };

    virtual void         Slot01();         // 01
    virtual void         Slot02();         // 02
    virtual void         Slot03();         // 03
    virtual void         Slot04();         // 04
    virtual void         Slot05();         // 05
    virtual void         Slot06();         // 06
    virtual void         Slot07();         // 07
    virtual void         Slot08();         // 08
    virtual void         Slot09();         // 09
    virtual void         Slot0A();         // 0A
    virtual std::int32_t GetType() const;  // 0B
};

// Limits the angle between two bodies about one axis, without holding them together.
class hkpHingeLimitsData_bacb10 : public hkpConstraintData
{
public:
    struct Atoms
    {
        LocalRotationsAtom        rotations;  // 00
        hkpAngLimitConstraintAtom angLimit;   // 70
        hkp2dAngConstraintAtom    twoDAng;    // 80
    };

    hkpHingeLimitsData_bacb10();  // callee at 0xb76f00

    Atoms atoms;  // 20
};
static_assert(offsetof(hkpHingeLimitsData_bacb10, atoms) == 0x20, "hkpHingeLimitsData atoms");
static_assert(sizeof(hkpHingeLimitsData_bacb10) == 0xB0, "hkpHingeLimitsData size");

// Joins two bodies with one set of constraint data.
class hkpConstraintInstance_bacb10 : public hkReferencedObject
{
public:
    enum ConstraintPriority
    {
        kInvalid = 0,
        kPSI = 1
    };

    hkpConstraintInstance_bacb10(hkpEntity* a_entityA, hkpEntity* a_entityB, hkpConstraintData* a_data, ConstraintPriority a_priority);  // callee at 0xb63680

    hkpConstraintInstance_bacb10* ConvertToLimitsbacb10();  // compared: 0xbacb10

    // The first body.
    hkpEntity* GetEntityA() const { return entities[0]; }
    // The second body.
    hkpEntity* GetEntityB() const { return entities[1]; }
    // How early the solver treats the constraint.
    ConstraintPriority GetPriority() const { return static_cast<ConstraintPriority>(priority); }

    hkpConstraintOwner*        owner;                 // 10
    hkpConstraintData_bacb10*  data;                  // 18
    hkpModifierConstraintAtom* constraintModifiers;   // 20
    hkpEntity*                 entities[2];           // 28
    std::uint8_t               priority;              // 38
    hkBool                     wantRuntime;           // 39
    std::uint8_t               destructionRemapInfo;  // 3A
    std::uint64_t              listeners[2];          // 40
    hkStringPtr                name;                  // 50
    std::uint64_t              userData;              // 58
    void*                      internal;              // 60
    std::uint32_t              uid;                   // 68
};
static_assert(offsetof(hkpConstraintInstance_bacb10, data) == 0x18, "hkpConstraintInstance::data offset");
static_assert(offsetof(hkpConstraintInstance_bacb10, entities) == 0x28, "hkpConstraintInstance::entities offset");
static_assert(offsetof(hkpConstraintInstance_bacb10, priority) == 0x38, "hkpConstraintInstance::priority offset");
static_assert(sizeof(hkpConstraintInstance_bacb10) == 0x70, "hkpConstraintInstance size");
