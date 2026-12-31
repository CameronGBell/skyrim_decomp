// Source exposure: mixed (pinned image listing, sibling, symbol, community and CrashLogger declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: allocation operators follow hkpConstraintData in bshavok/hkConstraintCinfo.h (MIT).
// hkpPositionConstraintMotor: EXE_RTTI STANDIN; field names from bshavok/hkpPositionConstraintMotor_b79eb0.h
// minForce, maxForce, tau, damping, proportionalRecoveryVelocity, constantRecoveryVelocity: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpConstraintData, hkpConstraintMotor, AutoMemContext, AllocateHavokObject, FreeHavokObject: from bshavok/hkConstraintCinfo.h and its includes, labelled there
// ConstraintDrive, EnsureMotor, DriveBinding, DrivenConstraint, DrivenInstance, data, hinge, instance, target, Wrapped, Twist, SetTwist, SetCone, SetPlane, SetHinge, GetType, kHinge, kRagdoll, kWrapped, context, binding, type, size, block, motor: GUESS(low); from constraint types and assignments
#pragma once

#include "../../bshavok/hkConstraintCinfo.h"

class hkpPositionConstraintMotor : public hkpConstraintMotor
{
public:
    static void* operator new(std::size_t size) { return AllocateHavokObject(size); }
    static void operator delete(void* block, std::size_t size) { FreeHavokObject(block, size); }
    explicit hkpPositionConstraintMotor(float target);  // callee at 0xb79eb0
    float minForce;                      // 18
    float maxForce;                      // 1C
    float tau;                           // 20
    float damping;                       // 24
    float proportionalRecoveryVelocity;  // 28
    float constantRecoveryVelocity;      // 2C
};

class DrivenConstraint : public hkpConstraintData
{
public:
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual int GetType() const;  // 0B
    DrivenConstraint* Wrapped();  // callee at 0xb79bc0
    hkpConstraintMotor* Twist();  // callee at 0xb657e0
    void SetTwist(hkpConstraintMotor* motor);  // callee at 0xb657f0
    void SetCone(hkpConstraintMotor* motor);   // callee at 0xb65810
    void SetPlane(hkpConstraintMotor* motor);  // callee at 0xb65840
    void SetHinge(hkpConstraintMotor* motor);  // callee at 0xb64ca0

    unsigned char unk18[0xB8];
    hkpConstraintMotor* hinge;  // D0
};

struct DrivenInstance
{
    unsigned char unk00[0x18];
    DrivenConstraint* data;  // 18
};

struct DriveBinding
{
    unsigned char unk00[0x10];
    DrivenInstance* instance;  // 10
};

class ConstraintDrive
{
public:
    enum { kHinge = 2, kRagdoll = 7, kWrapped = 13 };
    bool EnsureMotor(DriveBinding* binding);
};
