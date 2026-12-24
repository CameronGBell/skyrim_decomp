// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, 2013 map names and sibling hints through bhkRigidBody.h; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::CreateClone (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkShape, bhkShapeCollection, bhkBvTreeShape, bhkHeightFieldShape, bhkCapsuleShape, bhkBoxShape, bhkSphereShape, bhkConvexTransformShape, bhkConvexTranslateShape, bhkConvexVerticesShape, bhkCylinderShape, bhkTriangleShape, bhkNiTriStripsShape, bhkPackedNiTriStripsShape, bhkTriSampledHeightFieldBvTreeShape, bhkPlaneShape, bhkMoppBvTreeShape: EXE_RTTI; the convex shapes have further base classes in the image, which are left out here
// CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the CrashLogger PDB gives five of the clones the same name
// bhkShape::CopyMembers, bhkShape::unk20, objectCount: GUESS(low)
#pragma once

#include "bhkRigidBody_10568d0.h"

class bhkShape : public bhkSerializable
{
public:
    bhkShape() : unk20(0) { ++objectCount; }

    void Unk_2E(bhkCinfo* a_cinfo) override;                                   // 2E, the shapes' own overrides are left out
    bhkCinfo* Unk_2F(bool& a_created) override;                                // 2F, the shapes' own overrides are left out
    virtual void CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning);  // 32

    static std::uint32_t objectCount;

    std::uint32_t unk20;  // 20
};
static_assert(sizeof(bhkShape) == 0x28, "the allocation size every clone requests");

class bhkShapeCollection : public bhkShape
{
public:
    bhkShapeCollection() { ++objectCount; }

    static std::uint32_t objectCount;
};

class bhkBvTreeShape : public bhkShape
{
public:
    bhkBvTreeShape() { ++objectCount; }

    static std::uint32_t objectCount;
};

class bhkHeightFieldShape : public bhkShape
{
public:
    bhkHeightFieldShape() { ++objectCount; }

    static std::uint32_t objectCount;
};

class bhkCapsuleShape : public bhkShape
{
public:
    bhkCapsuleShape();  // callee at 0x1089080

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
};

class bhkBoxShape : public bhkShape
{
public:
    bhkBoxShape();  // callee at 0x1089910

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
};

class bhkSphereShape : public bhkShape
{
public:
    bhkSphereShape();  // callee at 0x1089e70

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
};

class bhkConvexTransformShape : public bhkShape
{
public:
    bhkConvexTransformShape();  // callee at 0x10ad500

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
};

class bhkConvexTranslateShape : public bhkShape
{
public:
    bhkConvexTranslateShape();  // callee at 0x10ae090

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
};

class bhkConvexVerticesShape : public bhkShape
{
public:
    bhkConvexVerticesShape();  // callee at 0x10af580

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
};

class bhkCylinderShape : public bhkShape
{
public:
    bhkCylinderShape();  // callee at 0x10b04e0

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
};

class bhkTriangleShape : public bhkShape
{
public:
    bhkTriangleShape();  // callee at 0x10b2530

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
};

class bhkNiTriStripsShape : public bhkShapeCollection
{
public:
    bhkNiTriStripsShape() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17

    static std::uint32_t objectCount;
};

class bhkPackedNiTriStripsShape : public bhkShapeCollection
{
public:
    bhkPackedNiTriStripsShape() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17

    static std::uint32_t objectCount;
};

class bhkTriSampledHeightFieldBvTreeShape : public bhkBvTreeShape
{
public:
    bhkTriSampledHeightFieldBvTreeShape() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17

    static std::uint32_t objectCount;
};

class bhkPlaneShape : public bhkHeightFieldShape
{
public:
    bhkPlaneShape() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17

    static std::uint32_t objectCount;
};

class bhkMoppBvTreeShape : public bhkBvTreeShape
{
public:
    bhkMoppBvTreeShape() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17

    static std::uint32_t objectCount;
};
