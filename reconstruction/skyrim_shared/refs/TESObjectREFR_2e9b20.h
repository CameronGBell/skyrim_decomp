// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; sibling sources through merged units; further sources through the included merged header, which names them).
// Code origin: drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, bhkRigidBody, bhkShape, bhkNiTriStripsShape, bhkPackedNiTriStripsShape, bhkBvTreeShape, hkpShape, hkNiTriStripsShape, hkPackedNiTriStripsShape, hkpShapeContainer, hkpShapeCollection, bhkSerializable, bhkWorldObject, bhkEntity, bhkNiCollisionObject, bhkShapeCollection: EXE_RTTI; partial views
// bhkRefObject, hkpWorldObject, hkpCollidable, bhkCollisionObject, hkVector4, hkTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkVector4::quad, hkVector4::operator(), hkVector4::operator=, hkRotation, hkRotation::col0, hkRotation::col1, hkRotation::col2, bhkCollisionObject::GetRigidBody, hkTransform::rotation, hkTransform::translation, bhkRefObject::referencedObject, hkpWorldObject::collidable, hkpCollidable::shape, hkpCollidable::GetShape, hkpShape::userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: hkVector4::operator=, hkVector4::operator() and hkRotation::Set, from the merged skyrim_shared/actors/Actor_67da60.h. The origin check reports hkVector4::operator= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:6 (MIT); that file was not opened while drafting and nothing was adapted from it.
// cinfo: GUESS(low)
// hkRotation::Set, a_lane, a_matrix: GUESS(low); as in the merged actors/Actor_67da60.h
// NiRTTI_bhkNiTriStripsShape, NiRTTI_bhkPackedNiTriStripsShape, NiRTTI_bhkBvTreeShape: EXE_RTTI; the class names the three records are set up with
// IsKindOf, a_type: GUESS(low); as in the merged bshavok/NiAVObject_1054aa0.h
// a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of such a parameter in the community classes; the scene object here, or the object under test
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_3_f4.cpp:43 resembles IsKindOf (the same loop as a member; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_3_f5.cpp:47 resembles IsKindOf (the same loop as a member; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55256 resembles ToHavok (the same conversion with the scale of the older game; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_e_o2.cpp:17 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/math/swepttransform/hkswepttransformutil_gs_nogs_variant_rtm_variant.cpp:812 resembles hkVector4::operator() (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/base/math/matrix/hkmatrix3.cpp:762 resembles hkVector4::operator() (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140830000_5_f4_mnipoint3.cpp:125 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_c_o2_mnipoint3copy-nipoint3ops.cpp:59 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// bhkRigidBody::GetCollidable: GUESS(low); as in the merged bshavok/NiAVObject_1051e40.h
// TESObjectREFR::ApplyTransformToMeshShapes, hkNiTriStripsShape::ApplyTransform1084250, hkPackedNiTriStripsShape::ApplyTransform1086bf0, bhkBvTreeShape::GetChildShape2fa220, hkTransform::Set, ToHavok, kHavokScale, a_transform, a_point, a_other, unk10, unk18: GUESS(low)
// hkReferencedObject, TESForm, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, NiAVObject, NiNode, NiObject, NiRTTILink, NiUpdateData: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/BSTEventSink.h"
#include "../../bshavok/hkReferencedObject.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiAVObject.h"
#include "../forms/TESForm.h"
#include "BSHandleRefObject.h"

class bhkShape;

// Game units to Havok units.
constexpr float kHavokScale = 0.0142875f;

// Four numbers that Havok handles together.
struct hkVector4
{
    hkVector4() {}

    hkVector4& operator=(const hkVector4& a_other)
    {
        quad = a_other.quad;
        return *this;
    }

    // One lane.
    float& operator()(int a_lane) { return quad.m128_f32[a_lane]; }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// A point of the game in Havok units.
inline hkVector4 ToHavok(const NiPoint3& a_point)
{
    hkVector4 result;
    result(0) = a_point.x * kHavokScale;
    result(1) = a_point.y * kHavokScale;
    result(2) = a_point.z * kHavokScale;
    result(3) = 0.0f;
    return result;
}

// A rotation as three columns.
struct hkRotation
{
    // Takes over a rotation of the game, which keeps rows.
    void Set(const NiMatrix3& a_matrix)
    {
        col0(0) = a_matrix.m00;
        col0(1) = a_matrix.m10;
        col0(2) = a_matrix.m20;
        col0(3) = 0.0f;
        col1(0) = a_matrix.m01;
        col1(1) = a_matrix.m11;
        col1(2) = a_matrix.m21;
        col1(3) = 0.0f;
        col2(0) = a_matrix.m02;
        col2(1) = a_matrix.m12;
        col2(2) = a_matrix.m22;
        col2(3) = 0.0f;
    }

    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};
static_assert(sizeof(hkRotation) == 0x30, "hkRotation size");

// A rotation and a place.
struct hkTransform
{
    // Takes over a transform of the game; its scale is not used.
    void Set(NiTransform a_transform)
    {
        rotation.Set(a_transform.rotate);
        translation = ToHavok(a_transform.translate);
    }

    hkRotation rotation;     // 00
    hkVector4  translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

class hkpShape : public hkReferencedObject
{
public:
    bhkShape*     userData;  // 10; the engine's wrapper of this shape
    std::uint64_t unk18;     // 18
};
static_assert(offsetof(hkpShape, userData) == 0x10, "hkpShape::userData offset");

// Gives access to the parts of a shape.
class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();
};

// A shape made of many parts.
class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
};

// A mesh of triangle strips.
class hkNiTriStripsShape : public hkpShapeCollection
{
public:
    void ApplyTransform1084250(const hkTransform& a_transform);  // callee at 0x1084250
};

// A mesh of packed triangles.
class hkPackedNiTriStripsShape : public hkpShapeCollection
{
public:
    void ApplyTransform1086bf0(const hkTransform& a_transform);  // callee at 0x1086bf0
};

// The part of a Havok object that takes part in collisions.
struct hkpCollidable
{
    const hkpShape* GetShape() const { return shape; }

    const hkpShape* shape;  // 00
};

class hkpWorldObject : public hkReferencedObject
{
public:
    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
    hkpCollidable collidable;  // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

// The engine's wrapper of a Havok object. Partial view: its own virtual functions are left out, as in the classes below.
class bhkRefObject : public NiObject
{
public:
    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

// A wrapper that can be saved.
class bhkSerializable : public bhkRefObject
{
public:
    void* cinfo;  // 18
};

class bhkWorldObject : public bhkSerializable
{
};

class bhkEntity : public bhkWorldObject
{
};

// The engine's wrapper of a Havok rigid body.
class bhkRigidBody : public bhkEntity
{
public:
    // The collision data of the Havok body, or null without one.
    const hkpCollidable* GetCollidable() const { return referencedObject ? &static_cast<hkpWorldObject*>(referencedObject)->collidable : nullptr; }
};

class bhkNiCollisionObject : public NiCollisionObject
{
};

class bhkCollisionObject : public bhkNiCollisionObject
{
public:
    bhkRigidBody* GetRigidBody() const;  // callee at 0x2fa190
};

class bhkShape : public bhkSerializable
{
};

class bhkShapeCollection : public bhkShape
{
};

class bhkNiTriStripsShape : public bhkShapeCollection
{
};

class bhkPackedNiTriStripsShape : public bhkShapeCollection
{
};

// A tree that speeds up the queries of another shape.
class bhkBvTreeShape : public bhkShape
{
public:
    bhkShape* GetChildShape2fa220() const;  // callee at 0x2fa220
};

extern const NiRTTILink NiRTTI_bhkNiTriStripsShape;        // rva: 0x33379b0
extern const NiRTTILink NiRTTI_bhkPackedNiTriStripsShape;  // rva: 0x33379d8
extern const NiRTTILink NiRTTI_bhkBvTreeShape;             // rva: 0x3337998

// Whether an object is of the given run-time type or of one derived from it.
inline bool IsKindOf(const NiObject* a_object, const NiRTTILink* a_type)
{
    for (const NiRTTILink* rtti = reinterpret_cast<const NiRTTILink*>(a_object->GetRTTI()); rtti; rtti = rtti->parent)
    {
        if (rtti == a_type)
        {
            return true;
        }
    }
    return false;
}

// An object placed in the world. Partial view.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    void ApplyTransformToMeshShapes(NiAVObject* a_object);  // compared: 0x2e9b20
};
