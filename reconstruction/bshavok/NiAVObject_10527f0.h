// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; Fallout 4 PDB names and sibling sources through the included shared headers; the pinned image listing and its run-time type information).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; the class views follow the community headers and the merged headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPointer, after unmapped/support/CellReferenceTable_2cdd80.h; GetWrapper, after bshavok/bhkUnaryAction_1090df0.h; IsKindOf and CastToConstraint, after IsKindOf and CastToRigidBody of bshavok/NiAVObject_1054aa0.h; AddPointer, after BSScrapArray::Add of bscore/BSScrapArray.h; Broadcast, after TransformData::Broadcast of leaves/VectorTransforms.h; GetLength3, after Length3 of bshavok/hkSimpleLocalFrame_ab5410.h; the hkConstraintCinfo constructor, after bshavok/hkConstraintCinfo.h; NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// NiObjectNET, NiAVObject, NiNode, bhkRefObject, bhkSerializable, bhkConstraint, bhkStiffSpringConstraint, bhkWorldObject, bhkEntity, bhkRigidBody, hkpWorld, hkpWorldObject, hkpConstraintInstance, hkpConstraintData, hkpLimitedHingeConstraintData, hkpRagdollConstraintData, hkpMalleableConstraintData, hkpStiffSpringConstraintData, hkConstraintCinfo, hkStiffSpringConstraintCinfo: STANDIN EXE_RTTI; partial views, only what this function uses; the merged headers that have these classes bring other views of the scene objects
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// NiPointer::operator->: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); accessor name through gamebryo/nimain/NiPointer_194880.h
// NiTObjectArray, NiBound, bhkCollisionObject, hkpConstraintOwner, hkTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::get, NiNode::children, NiTObjectArray::_data, _capacity, _freeIdx, _size, _growthSize, hkTransform::rotation, hkTransform::translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintInstance::owner, hkpConstraintInstance::data, SetMaxLinearImpulse, GetMaxLinearImpulse, SetSolvingMethod, GetInertiaStabilizationFactor, SetInertiaStabilizationFactor, SetBodyToNotify, GetNotifiedBodyIndex, IsValid, GetType, hkpConstraintData::userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstraintType, kLimitedHinge, kRagdoll, kStiffSpring, kMalleable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the numbers are what the constraint data classes of the pinned image return; GetType gives the enumeration here where the community header has a plain integer
// hkpSetLocalTransformsConstraintAtom, hkpSetLocalTransformsConstraintAtom::type, transformA, transformB: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bshavok/hkConstraintCinfo.h
// hkpLimitedHingeConstraintData::transforms, hkpRagdollConstraintData::transforms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); part of an inner record there and a direct member here
// atoms, Atoms, pivotsType, springType, length, pivotA, pivotB: GUESS(medium); the places the merged bshavok/hkpStiffSpringConstraintData_b50a80.h and bshavok/hkConstraintCinfo.h give these parts
// getWrappedConstraintData: GUESS(low); the callee at 0xb79bc0 gives back the settings of the joint that a malleable one softens; the merged unmapped/support/ConstraintDrive_1076e20.h declares it under another name
// a_maxImpulse, a_method, a_bodyIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_factor: GUESS(low); as in the merged bshavok/FreeFunction_b87570.h
// ahkpWorld, ahkpWorld::userData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRigidBody::constraints: GUESS(low); the name is that of the merged bshavok/bhkRigidBody.h, where the pointers are to bhkConstraint
// bhkCinfo: GUESS(low); the empty base of the settings records, as in the merged bshavok/bhkRigidBody.h
// hkSerializableCinfo: STANDIN EXE_RTTI
// hkSerializableCinfo::createdData: GUESS(low); as in the merged bshavok/hkStiffSpringConstraintCinfo_10babd0.h
// CloneConstraintData, LoadBinary, SaveBinary, CreateConstraintData, SetConstraintData, hkConstraintCinfo::priority, entityA, entityB, a_data: GUESS(low); the first four as in the merged bshavok/hkConstraintCinfo.h, SetConstraintData as in bshavok/hkConstraintCinfo_10910a0.h
// NiAVObject::GetCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::name, controllers, extra, extraDataSize, maxSize, NiBound::center, NiBound::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// parent, parentIndex, unk03C, collisionObject, local, world, previousWorld, worldBound, flags, NiAVObject::userData, fadeAmount, lastUpdatedFrameCounter, unk108, flags02, unk10A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flags are a plain number here
// NiAVObject::ConvertConstraintsToStiffSpringRecursive, bhkCollisionObject::GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRigidBody::AddActCon: SYMBOLS(tesv-2013-map); as in the merged bshavok/bhkRigidBody.h
// bhkRigidBody::GetPosition, GetRotation, SetPosition, SetRotation, SetPositionAndRotation, GetCenterOfMassLocal, GetCenterOfMassWorld, GetTransform, bhkWorldObject::Unk_32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bshavok/bhkRigidBody.h; the rotations are plain vectors here
// referencedObject, SetReferencedObject, AdjustRefCount, GetWorld1, GetWorld2, MoveToWorld, RemoveFromCurrentWorld, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, hkpWorldObject::world, hkpWorldObject::userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bshavok/bhkAngularDashpotAction_10bc980.h and bshavok/bhkUnaryAction_1090df0.h; userData is a plain number there and the wrapper it holds here
// bhkSerializable::cinfo, Slot32, Slot33, GetEntityA, GetEntityB, Slot36, a_free, a_cinfo, a_created, a_entity, a_attach, GetWrapper: GUESS(low); as in the merged bshavok/bhkAngularDashpotAction_10bc980.h and bshavok/bhkConstraint_1091f80.h
// NiRTTI_bhkConstraint: GUESS(low); the type record at 0x3337a70
// g_bhkConstraintCount_3337a68, g_bhkStiffSpringConstraintCount_33389f8: GUESS(low); each goes up by one in the constructor of its class
// kConstraintMemoryContext, kMinimumSpringLength: GUESS(low); the first as in the merged bshavok/hkConstraintCinfo.h
// SetTransformedPosition, a_out, a_transform, a_point: GUESS(low); as in the merged bshavok/hkpConstraintInstance_b63aa0.h
// Functionb87470: GUESS(low); the callee at 0xb87470, which the merged bshavok/FreeFunction_b87010.cpp compares; the opposite of the merged bshavok/FreeFunction_b87570.h
// GetSpringData, SetPivotA, SetPivotB, SetLength, GetHavokConstraint, GetConstraintData, GetGameWorld, GetRigidBodyWrapper, IsKindOf, CastToConstraint, ReadJoint, JointData, Subtract, Broadcast, Lane, GetLength3, AddPointer: GUESS(low); GetLength3 makes the same calculation as Length3 of the merged bshavok/hkSimpleLocalFrame_ab5410.h
// a_constraint, a_owner, a_pivot, a_length, a_joint, a_pivotA, a_pivotB, a_bodyA, a_bodyB, a_vector, a_other, a_lanes, a_array, a_size, constraint, info, index, i, lanes, squares, sumXY, sum, root, unk010, unk20, unk22, unk24: GUESS(low)
// a_object, a_type, a_world, a_stream, a_increment, a_outPosition, a_outRotation, a_outTransform, a_outCenterOfMassLocal, a_outCenterOfMassWorld, a_position, a_rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); where a helper of this unit takes one, the name is reused
// bhkWorld, NiCollisionObject, NiExtraData, NiTimeController, TESObjectREFR: declared only
// NiObject, NiRTTI: from gamebryo/nimain/NiObject_150ed00.h; NiPoint3, NiMatrix3, NiTransform: from gamebryo/nimain/NiTransform_3508d0.h; BSFixedString: from bscore/BSFixedString.h; hkReferencedObject: from bshavok/hkReferencedObject.h; hkVector4: from bshavok/hkVector4.h; labelled there
// BSTArray, BSScrapArray: from bscore/BSScrapArray.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSFixedString.h"
#include "../bscore/BSScrapArray.h"
#include "../gamebryo/nimain/NiObject_150ed00.h"
#include "../gamebryo/nimain/NiTransform_3508d0.h"
#include "hkReferencedObject.h"
#include "hkVector4.h"
#include "../gamebryo/nimain/NiPointer_194880.h"

class NiCollisionObject;
class NiExtraData;
class NiTimeController;
class TESObjectREFR;
class ahkpWorld;
class bhkWorld;
class bhkWorldObject;
class hkpConstraintInstance;
class hkpWorldObject;

extern const NiRTTI NiRTTI_bhkConstraint;  // rva: 0x3337a70

// How many objects of each class have been made.
extern std::uint32_t g_bhkConstraintCount_3337a68;             // rva: 0x3337a68
extern std::uint32_t g_bhkStiffSpringConstraintCount_33389f8;  // rva: 0x33389f8

// The allocation context the constraint wrappers switch to.
constexpr std::uint32_t kConstraintMemoryContext = 0x32;

// The rest length of a spring whose pivots lie on the same spot.
constexpr float kMinimumSpringLength = 0.001f;

// An engine array of objects; _freeIdx is one past the last place in use.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

// Where a constraint lives while it is in a world.
class hkpConstraintOwner;

// The kind-specific settings of a constraint.
class hkpConstraintData : public hkReferencedObject
{
public:
    enum ConstraintType : std::int32_t
    {
        kLimitedHinge = 2,
        kRagdoll = 7,
        kStiffSpring = 8,
        kMalleable = 13
    };

    virtual void           SetMaxLinearImpulse(float a_maxImpulse);               // 03
    virtual float          GetMaxLinearImpulse() const;                           // 04
    virtual void           SetSolvingMethod(std::int32_t a_method);               // 05
    virtual std::int32_t   GetInertiaStabilizationFactor(float& a_factor) const;  // 06
    virtual std::int32_t   SetInertiaStabilizationFactor(float a_factor);         // 07
    virtual void           SetBodyToNotify(std::int32_t a_bodyIdx);               // 08
    virtual std::uint8_t   GetNotifiedBodyIndex() const;                          // 09
    virtual bool           IsValid() const;                                       // 0A
    virtual ConstraintType GetType() const;                                       // 0B

    std::uint64_t userData;  // 10
};
static_assert(sizeof(hkpConstraintData) == 0x18, "hkpConstraintData size");

// Three axes and a position.
struct hkTransform
{
    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

// The part of a joint's settings that says where the joint sits in each body.
struct hkpSetLocalTransformsConstraintAtom
{
    std::uint16_t type;        // 00
    hkTransform   transformA;  // 10
    hkTransform   transformB;  // 50
};
static_assert(sizeof(hkpSetLocalTransformsConstraintAtom) == 0x90, "hkpSetLocalTransformsConstraintAtom size");

// The settings of a hinge that turns between two angles. Partial view up to the place of the joint.
class hkpLimitedHingeConstraintData : public hkpConstraintData
{
public:
    hkpSetLocalTransformsConstraintAtom transforms;  // 20
};
static_assert(offsetof(hkpLimitedHingeConstraintData, transforms) == 0x20, "hkpLimitedHingeConstraintData::transforms offset");

// The settings of a joint that swings and twists within limits. Partial view up to the place of the joint.
class hkpRagdollConstraintData : public hkpConstraintData
{
public:
    hkpSetLocalTransformsConstraintAtom transforms;  // 20
};
static_assert(offsetof(hkpRagdollConstraintData, transforms) == 0x20, "hkpRagdollConstraintData::transforms offset");

// A joint that gives way; the joint it softens has its own settings.
class hkpMalleableConstraintData : public hkpConstraintData
{
public:
    hkpConstraintData* getWrappedConstraintData();  // callee at 0xb79bc0
};

// The settings of a spring that keeps two points at a fixed distance.
class hkpStiffSpringConstraintData : public hkpConstraintData
{
public:
    // The two points and the distance between them.
    struct Atoms
    {
        std::uint16_t pivotsType;  // 00
        hkVector4     pivotA;      // 10
        hkVector4     pivotB;      // 20
        std::uint16_t springType;  // 30
        float         length;      // 34
    };

    Atoms         atoms;     // 20
};
static_assert(offsetof(hkpStiffSpringConstraintData, atoms) == 0x20, "hkpStiffSpringConstraintData::atoms offset");
static_assert(sizeof(hkpStiffSpringConstraintData) == 0x60, "hkpStiffSpringConstraintData size");

// A Havok constraint between two bodies.
class hkpConstraintInstance : public hkReferencedObject
{
public:
    hkpConstraintOwner* owner;  // 10
    hkpConstraintData*  data;   // 18
};
static_assert(offsetof(hkpConstraintInstance, owner) == 0x10, "hkpConstraintInstance::owner offset");
static_assert(offsetof(hkpConstraintInstance, data) == 0x18, "hkpConstraintInstance::data offset");

// The common base of the settings records; it is empty.
struct bhkCinfo
{
};

// A settings record with the Havok data it made, or null.
struct hkSerializableCinfo : bhkCinfo
{
    hkSerializableCinfo() : createdData(nullptr) {}

    hkpConstraintData* createdData;  // 00
};

// The Havok world. Partial view: only its base.
class hkpWorld : public hkReferencedObject
{
};

// The Havok world with the pointer back to the game's world.
class ahkpWorld : public hkpWorld
{
public:
    std::uint8_t unk010[0x420];  // 010
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

// A Havok object that is in a world. Partial view up to the way back to its wrapper.
class hkpWorldObject : public hkReferencedObject
{
public:
    hkpWorld*       world;     // 10
    bhkWorldObject* userData;  // 18
};
static_assert(offsetof(hkpWorldObject, userData) == 0x18, "hkpWorldObject::userData offset");

// The settings of a constraint: the Havok data of its base and the two bodies.
struct hkConstraintCinfo : hkSerializableCinfo
{
    hkConstraintCinfo() : priority(1), entityA(nullptr), entityB(nullptr) {}

    // Gives the constraint data back.
    virtual ~hkConstraintCinfo() { SetConstraintData(nullptr); }                               // 00
    virtual void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning);  // 01
    virtual void LoadBinary(NiStream& a_stream);                                               // 02
    virtual void SaveBinary(NiStream& a_stream);                                               // 03
    virtual std::uint32_t CreateConstraintData();                                              // 04

    void SetConstraintData(hkpConstraintData* a_data);  // callee at 0x1091250

    std::uint32_t   priority;  // 10
    hkpWorldObject* entityA;   // 18
    hkpWorldObject* entityB;   // 20
};
static_assert(sizeof(hkConstraintCinfo) == 0x28, "hkConstraintCinfo size");

// The settings of a stiff spring.
struct hkStiffSpringConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
    void LoadBinary(NiStream& a_stream) override;                                               // 02
    void SaveBinary(NiStream& a_stream) override;                                               // 03
    std::uint32_t CreateConstraintData() override;                                              // 04, callee at 0x10babd0

    hkpStiffSpringConstraintData* GetSpringData() const { return static_cast<hkpStiffSpringConstraintData*>(createdData); }

    // The place where the spring holds the first body, in the space of that body.
    void SetPivotA(const hkVector4& a_pivot)
    {
        if (hkpStiffSpringConstraintData* data = GetSpringData()) {
            data->atoms.pivotA = a_pivot;
        }
    }

    // The place where the spring holds the second body, in the space of that body.
    void SetPivotB(const hkVector4& a_pivot)
    {
        if (hkpStiffSpringConstraintData* data = GetSpringData()) {
            data->atoms.pivotB = a_pivot;
        }
    }

    // The distance the spring keeps.
    void SetLength(float a_length)
    {
        if (hkpStiffSpringConstraintData* data = GetSpringData()) {
            data->atoms.length = a_length;
        }
    }
};

// The engine's wrapper of a Havok object.
class bhkRefObject : public NiObject
{
public:
    bhkRefObject();  // callee at 0x1082510

    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

// A wrapper that can be saved and put into a world. Slots 0x2B to 0x31 have unknown names.
class bhkSerializable : public bhkRefObject
{
public:
    // A new object has no settings record yet.
    bhkSerializable() : cinfo(nullptr) {}

    virtual hkpWorld*     GetWorld1();                     // 27
    virtual ahkpWorld*    GetWorld2() const;               // 28
    virtual bool          MoveToWorld(bhkWorld* a_world);  // 29
    virtual void          RemoveFromCurrentWorld();        // 2A
    virtual void          Unk_2B(bool a_free);             // 2B
    virtual std::uint32_t Unk_2C();                        // 2C
    virtual std::uint32_t Unk_2D(NiStream& a_stream);      // 2D
    virtual void          Unk_2E(bhkCinfo* a_cinfo) = 0;   // 2E
    virtual bhkCinfo*     Unk_2F(bool& a_created) = 0;     // 2F
    virtual void          Unk_30();                        // 30
    virtual void          Unk_31(bhkCinfo* a_cinfo);       // 31

    bhkCinfo* cinfo;  // 18
};
static_assert(offsetof(bhkSerializable, cinfo) == 0x18, "bhkSerializable::cinfo offset");
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// The wrapper of a constraint between two bodies.
class bhkConstraint : public bhkSerializable
{
public:
    bhkConstraint() { ++g_bhkConstraintCount_3337a68; }
    ~bhkConstraint() override;

    void                    Unk_2E(bhkCinfo* a_cinfo) override;        // 2E, callee at 0x1092200
    virtual void            Slot32();                                  // 32
    virtual void            Slot33(hkpWorldObject* a_entity);          // 33
    virtual hkpWorldObject* GetEntityA();                              // 34
    virtual hkpWorldObject* GetEntityB();                              // 35
    virtual bool            Slot36(bhkWorld* a_world, bool a_attach);  // 36
};
static_assert(sizeof(bhkConstraint) == 0x20, "bhkConstraint size");

// The wrapper of a spring that keeps two points at a fixed distance.
class bhkStiffSpringConstraint : public bhkConstraint
{
public:
    // Builds the Havok constraint from its settings.
    explicit bhkStiffSpringConstraint(hkStiffSpringConstraintCinfo& a_cinfo)
    {
        Unk_2E(&a_cinfo);
        ++g_bhkStiffSpringConstraintCount_33389f8;
    }
    ~bhkStiffSpringConstraint() override;

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F
};
static_assert(sizeof(bhkStiffSpringConstraint) == 0x20, "bhkStiffSpringConstraint size");

// The wrapper of a body or phantom.
class bhkWorldObject : public bhkSerializable
{
public:
    virtual bool Unk_32(bhkWorld* a_world);  // 32

    std::uint16_t unk20;  // 20
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
};
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

// The wrapper of a body that moves or stands in a world.
class bhkEntity : public bhkWorldObject
{
};

// The engine's wrapper of a Havok rigid body.
class bhkRigidBody : public bhkEntity
{
public:
    virtual void GetPosition(hkVector4& a_outPosition);                      // 33
    virtual void GetRotation(hkVector4& a_outRotation);                      // 34
    virtual void SetPosition(const hkVector4& a_position);                   // 35
    virtual void SetRotation(const hkVector4& a_rotation);                   // 36
    virtual void SetPositionAndRotation(const hkVector4& a_position, const hkVector4& a_rotation);  // 37
    virtual void GetCenterOfMassLocal(hkVector4& a_outCenterOfMassLocal);    // 38
    virtual void GetCenterOfMassWorld(hkVector4& a_outCenterOfMassWorld);    // 39
    virtual void GetTransform(hkTransform& a_outTransform);                  // 3A

    // Adds a constraint to the list.
    void AddActCon(NiObject* a_constraint);  // callee at 0x1059220

    BSTArray<NiPointer<bhkSerializable>> constraints;  // 28
};
static_assert(offsetof(bhkRigidBody, constraints) == 0x28, "bhkRigidBody::constraints offset");
static_assert(sizeof(bhkRigidBody) == 0x40, "bhkRigidBody size");

// The link from a scene object to its body. Its other bases are left out.
class bhkCollisionObject : public NiObject
{
public:
    bhkRigidBody* GetRigidBody() const;  // callee at 0x2fa190
};

// A ball that encloses an object.
struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

// An object with a name, controllers and extra data.
class NiObjectNET : public NiObject
{
public:
    ~NiObjectNET() override;  // 00

    BSFixedString               name;           // 10
    NiPointer<NiTimeController> controllers;    // 18
    NiExtraData**               extra;          // 20
    std::uint16_t               extraDataSize;  // 28
    std::uint16_t               maxSize;        // 2A
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// An object with a place in the scene.
class NiAVObject : public NiObjectNET
{
public:
    ~NiAVObject() override;  // 00

    bhkCollisionObject* GetCollisionObject();  // callee at 0x1900a0

    // Goes through a subtree when asked for stiff springs. Each limited hinge or ragdoll joint there, malleable or not, gets a stiff spring between the same two bodies and is switched off if it is in a world.
    static void ConvertConstraintsToStiffSpringRecursive(NiAVObject* a_object, hkpConstraintData::ConstraintType a_type);  // compared: 0x10527f0

    NiNode*                      parent;                   // 030
    std::uint32_t                parentIndex;              // 038
    std::uint32_t                unk03C;                   // 03C
    NiPointer<NiCollisionObject> collisionObject;          // 040
    NiTransform                  local;                    // 048
    NiTransform                  world;                    // 07C
    NiTransform                  previousWorld;            // 0B0
    NiBound                      worldBound;               // 0E4
    std::uint32_t                flags;                    // 0F4
    TESObjectREFR*               userData;                 // 0F8
    float                        fadeAmount;               // 100
    std::uint32_t                lastUpdatedFrameCounter;  // 104
    std::uint8_t                 unk108;                   // 108
    std::uint8_t                 flags02;                  // 109
    std::uint16_t                unk10A;                   // 10A
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "NiAVObject::collisionObject offset");
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object with others below it.
class NiNode : public NiAVObject
{
public:
    ~NiNode() override;  // 00

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// Whether an object is of the given run-time type or of one derived from it.
inline bool IsKindOf(const NiObject* a_object, const NiRTTI* a_type)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->baseRTTI) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

// The object as a constraint, or null when it is something else.
inline bhkConstraint* CastToConstraint(bhkSerializable* a_object)
{
    if (!a_object) {
        return nullptr;
    }
    return IsKindOf(a_object, &NiRTTI_bhkConstraint) ? static_cast<bhkConstraint*>(a_object) : nullptr;
}

// The Havok constraint a wrapper holds, or null.
inline hkpConstraintInstance* GetHavokConstraint(const bhkConstraint* a_constraint)
{
    return static_cast<hkpConstraintInstance*>(a_constraint->referencedObject);
}

// The settings of a constraint: from the Havok constraint, or from the settings record before there is one.
inline hkpConstraintData* GetConstraintData(const bhkConstraint* a_constraint)
{
    if (const hkpConstraintInstance* constraint = GetHavokConstraint(a_constraint)) {
        return constraint->data;
    }
    const hkSerializableCinfo* info = static_cast<const hkSerializableCinfo*>(a_constraint->cinfo);
    return info ? info->createdData : nullptr;
}

// The wrapper that a Havok object points back to, or null without an object.
inline bhkWorldObject* GetWrapper(const hkpWorldObject* a_object)
{
    return a_object ? a_object->userData : nullptr;
}

// The game's world that a Havok world belongs to, or null without one.
inline bhkWorld* GetGameWorld(hkpWorld* a_world)
{
    return a_world ? static_cast<ahkpWorld*>(a_world)->userData : nullptr;
}

// The wrapper of a rigid body, or null without a body.
inline bhkRigidBody* GetRigidBodyWrapper(const hkpWorldObject* a_entity)
{
    return static_cast<bhkRigidBody*>(GetWrapper(a_entity));
}

// Reads the point a joint keeps fixed in each body, and the wrappers of the two bodies.
template <class JointData>
inline void ReadJoint(const JointData& a_joint, bhkConstraint& a_constraint, hkVector4& a_pivotA, hkVector4& a_pivotB, bhkRigidBody*& a_bodyA, bhkRigidBody*& a_bodyB)
{
    a_pivotA = a_joint.transforms.transformA.translation;
    a_pivotB = a_joint.transforms.transformB.translation;
    a_bodyA = GetRigidBodyWrapper(a_constraint.GetEntityA());
    a_bodyB = GetRigidBodyWrapper(a_constraint.GetEntityB());
}

// Moves a point from the space of a body to that of the world.
void SetTransformedPosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa71c0

// Takes one vector away from another, all four lanes.
inline void Subtract(hkVector4& a_vector, const hkVector4& a_other)
{
    for (int i = 0; i < 4; ++i) {
        a_vector.quad[i] -= a_other.quad[i];
    }
}

// Copies one lane into all four.
template <int Lane>
inline __m128 Broadcast(const __m128& a_lanes)
{
    return _mm_shuffle_ps(a_lanes, a_lanes, _MM_SHUFFLE(Lane, Lane, Lane, Lane));  // takes the same lane four times
}

// The length of the first three lanes, by the vector unit as in the merged bshavok/hkSimpleLocalFrame_ab5410.h.
inline float GetLength3(const hkVector4& a_vector)
{
    const __m128 lanes = _mm_load_ps(a_vector.quad);  // all four lanes
    const __m128 squares = _mm_mul_ps(lanes, lanes);  // the square of each lane
    const __m128 sumXY = _mm_add_ss(Broadcast<1>(squares), squares);  // adds in the lowest lane
    const __m128 sum = _mm_add_ss(Broadcast<2>(squares), sumXY);      // adds in the lowest lane
    const __m128 root = _mm_sqrt_ss(Broadcast<0>(sum));               // square root of the lowest lane
    float        length;
    _mm_store_ss(&length, Broadcast<0>(root));  // a number is kept in all four lanes; the lowest one is enough
    return length;
}

// Appends an object to an array of counted pointers.
template <class T>
inline void AddPointer(BSScrapArray<NiPointer<T>>& a_array, T* a_object)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_array), a_array._capacity, sizeof(NiPointer<T>));
    if (index != BSScrapArray<NiPointer<T>>::kNoRoom) {
        new (a_array.data() + index) NiPointer<T>(a_object);
    }
}

// Switches a constraint off in the world it is in.
void Functionb87470(hkpConstraintInstance* a_constraint, hkpConstraintOwner& a_owner);  // callee at 0xb87470
