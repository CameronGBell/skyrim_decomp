// Source exposure: mixed (the pinned image listing and RTTI, community, sibling and CrashLogger PDB names through shared Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objb877f0, Functionb877f0: STANDIN GUESS(low)
#pragma once

#include "bshavok/hkpConstraintData_b4f760.h"

// Pathb877f0, PathCopy, MotorCopyA, MotorCopyB, RotatingCopy, LinkWrapper, ScalarWrapper: STANDIN GUESS(low)
// Acquire, SetPath, Kind, MotorX, MotorY, MotorZ, motor, child, path, limit, source, copy, temporary: GUESS(low)
// CloneKind0, CloneKind1, CloneKind2, CloneKind3, CloneKind6, CloneKind7, CloneKind8, CloneKind9, CloneKind14, CloneKind15, CloneKind18, CloneKind19: GUESS(low)
// enabled, mode, GetChild: GUESS(low); the type discriminator selects the derived view.
struct Pathb877f0 : hkReferencedObject
{
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0a();
    virtual void Slot0b();
    virtual void Slot0c();
    virtual Pathb877f0* Acquire() const;
};

struct MotorCopyA;
struct MotorCopyB;
struct PathCopy;
struct RotatingCopy;

struct Objb877f0 : hkpConstraintData
{
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0a();
    virtual int Kind() const;

    Objb877f0* Functionb877f0() const;
    Objb877f0* CloneKind0() const;  // callee at 0xb87b20
    Objb877f0* CloneKind1() const;  // callee at 0xb87b80
    MotorCopyA* CloneKind2() const;  // callee at 0xb87c40
    PathCopy* CloneKind3() const;  // callee at 0xb87ca0
    MotorCopyB* CloneKind6() const;  // callee at 0xb87d60
    RotatingCopy* CloneKind7() const;  // callee at 0xb87e20
    Objb877f0* CloneKind8() const;  // callee at 0xb87ee0
    Objb877f0* CloneKind9() const;  // callee at 0xb87f40
    Objb877f0* CloneKind14() const;  // callee at 0xb87d00
    Objb877f0* CloneKind15() const;  // callee at 0xb87dc0
    Objb877f0* CloneKind18() const;  // callee at 0xb87be0
    Objb877f0* CloneKind19() const;  // callee at 0xb87e80
};

struct MotorCopyA : Objb877f0
{
    std::uint64_t unk18[23];
    hkReferencedObject* motor;
};
struct MotorCopyB : Objb877f0
{
    std::uint64_t unk18[21];
    hkReferencedObject* motor;
};

struct PathCopy : Objb877f0
{
    void SetPath(Pathb877f0*);  // callee at 0xb739f0
    std::uint64_t unk18[3];
    Pathb877f0* path;
};
struct RotatingCopy : Objb877f0
{
    hkReferencedObject* MotorX();  // callee at 0xb657e0
    hkReferencedObject* MotorY();  // callee at 0xb65800
    hkReferencedObject* MotorZ();  // callee at 0xb65830
};

struct LinkWrapper : Objb877f0
{
    explicit LinkWrapper(Objb877f0*);  // callee at 0xb75fe0
    std::uint64_t unk18[3];
    Objb877f0* child;
    int unk38;
    float limit;
    bool enabled;
    unsigned char mode;
};
struct ScalarWrapper : Objb877f0
{
    explicit ScalarWrapper(Objb877f0*);  // callee at 0xb79a70
    Objb877f0* GetChild() const;  // callee at 0xb79bd0
    std::uint64_t unk18[4];
    float limit;
};
static_assert(sizeof(LinkWrapper) == 0x48, "link wrapper size");
static_assert(sizeof(ScalarWrapper) == 0x40, "scalar wrapper size");
