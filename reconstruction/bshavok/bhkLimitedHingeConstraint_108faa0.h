// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, 2013 map names and sibling hints through bhkRigidBody.h; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::CreateClone (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkLimitedHingeConstraint, bhkMalleableConstraint, bhkPrismaticConstraint, bhkHingeConstraint, bhkBallAndSocketConstraint, bhkHingeLimitsConstraint, bhkRagdollConstraint, bhkRagdollLimitsConstraint, bhkStiffSpringConstraint, bhkWheelConstraint, bhkBreakableConstraint, bhkGenericConstraint, bhkPointToPathConstraint: EXE_RTTI
// hkLimitedHingeConstraintCinfo, hkMalleableConstraintCinfo, hkPrismaticConstraintCinfo, hkHingeConstraintCinfo, hkBallAndSocketConstraintCinfo, hkHingeLimitsConstraintCinfo, hkRagdollConstraintCinfo, hkRagdollLimitsConstraintCinfo, hkStiffSpringConstraintCinfo, hkWheelConstraintCinfo, hkBreakableConstraintCinfo, hkGenericConstraintCinfo, hkPointToPathConstraintCinfo, hkConstraintCinfo, hkSerializableCinfo: EXE_RTTI
// Unk_2F, CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The CrashLogger PDB names most of the settings functions <settings type>::Create; the vtables hold them in the wrapper's slot 2F.
// It names a member of an unrelated class at 0x1092e30, which is in the same slot of its own wrapper's vtable.
// CreateCinfo, CloneConstraint, objectCount, hkSerializableCinfo::createdData, hkConstraintCinfo::unk10, hkConstraintCinfo::unk18, hkConstraintCinfo::unk20: GUESS(low)
#pragma once

#include "bhkRigidBody_10568d0.h"

// The part of the settings that owns the created Havok data.
struct hkSerializableCinfo : public bhkCinfo
{
    hkSerializableCinfo() : createdData(nullptr) {}

    void* createdData;  // 00, 08 in the constraint settings
};

struct hkConstraintCinfo : public hkSerializableCinfo
{
    hkConstraintCinfo() : unk10(1), unk18(0), unk20(0) {}
    virtual ~hkConstraintCinfo();

    std::uint32_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(hkConstraintCinfo) == 0x28, "the allocation size every factory requests");

struct hkLimitedHingeConstraintCinfo : public hkConstraintCinfo
{
    ~hkLimitedHingeConstraintCinfo() override;
};

struct hkMalleableConstraintCinfo : public hkConstraintCinfo
{
    ~hkMalleableConstraintCinfo() override;
};

struct hkPrismaticConstraintCinfo : public hkConstraintCinfo
{
    ~hkPrismaticConstraintCinfo() override;
};

struct hkHingeConstraintCinfo : public hkConstraintCinfo
{
    ~hkHingeConstraintCinfo() override;
};

struct hkBallAndSocketConstraintCinfo : public hkConstraintCinfo
{
    ~hkBallAndSocketConstraintCinfo() override;
};

struct hkHingeLimitsConstraintCinfo : public hkConstraintCinfo
{
    ~hkHingeLimitsConstraintCinfo() override;
};

struct hkRagdollConstraintCinfo : public hkConstraintCinfo
{
    ~hkRagdollConstraintCinfo() override;
};

struct hkRagdollLimitsConstraintCinfo : public hkConstraintCinfo
{
    ~hkRagdollLimitsConstraintCinfo() override;
};

struct hkStiffSpringConstraintCinfo : public hkConstraintCinfo
{
    ~hkStiffSpringConstraintCinfo() override;
};

struct hkWheelConstraintCinfo : public hkConstraintCinfo
{
    ~hkWheelConstraintCinfo() override;
};

struct hkBreakableConstraintCinfo : public hkConstraintCinfo
{
    ~hkBreakableConstraintCinfo() override;
};

struct hkGenericConstraintCinfo : public hkConstraintCinfo
{
    ~hkGenericConstraintCinfo() override;
};

struct hkPointToPathConstraintCinfo : public hkConstraintCinfo
{
    ~hkPointToPathConstraintCinfo() override;
};

class bhkLimitedHingeConstraint : public bhkConstraint
{
public:
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F
};

class bhkMalleableConstraint : public bhkConstraint
{
public:
    bhkMalleableConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkPrismaticConstraint : public bhkConstraint
{
public:
    bhkPrismaticConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkHingeConstraint : public bhkConstraint
{
public:
    bhkHingeConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkBallAndSocketConstraint : public bhkConstraint
{
public:
    bhkBallAndSocketConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkHingeLimitsConstraint : public bhkConstraint
{
public:
    bhkHingeLimitsConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkRagdollConstraint : public bhkConstraint
{
public:
    bhkRagdollConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkRagdollLimitsConstraint : public bhkConstraint
{
public:
    bhkRagdollLimitsConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkStiffSpringConstraint : public bhkConstraint
{
public:
    bhkStiffSpringConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkWheelConstraint : public bhkConstraint
{
public:
    bhkWheelConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkBreakableConstraint : public bhkConstraint
{
public:
    bhkBreakableConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkGenericConstraint : public bhkConstraint
{
public:
    bhkGenericConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};

class bhkPointToPathConstraint : public bhkConstraint
{
public:
    bhkPointToPathConstraint() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};
