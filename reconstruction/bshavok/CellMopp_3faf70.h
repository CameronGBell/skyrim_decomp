// Source exposure: mixed (Fallout: New Vegas sibling source; the pinned image listing; community declarations; CrashLogger PDB names; sibling and community sources through the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// Adapted bodies: CellMopp::PlaceGridObjects from the sibling line below; CellMopp::IsInWorld as in the merged CellMopp_3fa4e0.h; bhkWorld::Add from its sibling line
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:427 (CellMopp::PlaceGridObjects; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:17825 (bhkWorld::Add, with the test for an object; opened after drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140830000_5_f4_mnipoint3.cpp:125 (ToHavok; opened after drafting, for the name; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_c_o2_mnipoint3copy-nipoint3ops.cpp:59 resembles ToHavok (opened after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55256 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CellMopp::PlaceGridObjects: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ToHavok: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CellMopp, rigidBodies, ahkpWorld, userData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// bhkRefObject, bhkSerializable, bhkWorldObject, bhkEntity, bhkRigidBody, bhkWorld, hkpWorld, GetPosition, GetRotation, a_object, GetWorld1, MoveToWorld, SetPosition, SetRotation, referencedObject, NiPoint2, a_world, a_position, a_rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// bhkWorld::Add: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// IsInWorld, SetBodyColor, GetQuarterTurnX, a_spacing, a_color, a_point, kWorldToHavok, unk fields, SlotNN: GUESS(low)
// NiObject, NiTObjectArray, NiPointer, NiPoint3, hkVector4, hkQuaternion, VectorLength::Normalize4, hkColor: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/VectorLength.h"
#include "bshavok/hkColor_aa5420.h"
#include "bshavok/hkQuaternion_aa49c0.h"
#include "gamebryo/nimain/NiObject_150ed00.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"
#include "gamebryo/nimain/NiTArray_3fa4e0.h"

class NiQuaternion;
class bhkWorld;

constexpr float kWorldToHavok = 0.0142875f;

// Two numbers that belong together.
struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

// The physics library's world. Its members are in the class below.
class hkpWorld : public hkReferencedObject
{
};

// The physics library's world with the link to its engine wrapper. Partial view.
class ahkpWorld : public hkpWorld
{
public:
    std::uint64_t unk010[132];  // 010
    bhkWorld*     userData;     // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

// The engine's wrapper of an object of the physics library.
class bhkRefObject : public NiObject
{
public:
    virtual void Slot25(); virtual void Slot26();

    hkReferencedObject* referencedObject;  // 10
};

// A serializable physics object. Partial view.
class bhkSerializable : public bhkRefObject
{
public:
    virtual ahkpWorld* GetWorld1();              // 27
    virtual void Slot28();                       // 28
    virtual bool MoveToWorld(bhkWorld* a_world);  // 29
    virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31();
};

// The wrapper of a body or phantom. Partial view.
class bhkWorldObject : public bhkSerializable
{
public:
    virtual bool Slot32(bhkWorld* a_world);  // 32
};

// The wrapper of a body. Partial view.
class bhkEntity : public bhkWorldObject
{
};

// The engine's wrapper of a rigid body. Partial view.
class bhkRigidBody : public bhkEntity
{
public:
    virtual void GetPosition(hkVector4& a_position);           // 33
    virtual void GetRotation(hkQuaternion& a_rotation);        // 34
    virtual void SetPosition(const hkVector4& a_position);     // 35
    virtual void SetRotation(const hkQuaternion& a_rotation);  // 36
};

// The engine's physics world. Partial view.
class bhkWorld : public bhkSerializable
{
public:
    // Moves an object into this world; false without an object or when it did not move.
    bool Add(bhkSerializable* a_object) { return a_object ? a_object->MoveToWorld(this) : false; }
};

void SetBodyColor(hkReferencedObject* a_object, std::uint32_t a_color);  // callee at 0x10824a0

// A point of the game in the units of the physics library.
inline hkVector4 ToHavok(const NiPoint3& a_point)
{
    hkVector4 position;
    position(0) = a_point.x * kWorldToHavok;
    position(1) = a_point.y * kWorldToHavok;
    position(2) = a_point.z * kWorldToHavok;
    position(3) = 0.0f;
    return position;
}

// A turn of ninety degrees about the X axis, with the length one.
inline hkQuaternion GetQuarterTurnX()
{
    hkQuaternion rotation;
    rotation.vec(0) = 0.70710677f;
    rotation.vec(1) = 0.0f;
    rotation.vec(2) = 0.0f;
    rotation.vec(3) = 0.70710677f;
    VectorLength::Normalize4(rotation.vec);
    return rotation;
}

// The landscape collision of a cell. Partial view.
class CellMopp : public NiRefObject
{
public:
    // Whether the first body is in a physics world.
    bool IsInWorld()
    {
        if (rigidBodies._size != 0 && rigidBodies._data[0].get()) {
            ahkpWorld* const world = rigidBodies._data[0]->GetWorld1();
            return world && world->userData;
        }
        return false;
    }

    bool PlaceGridObjects(bhkWorld* a_world, const NiPoint3& a_position, const NiQuaternion& a_rotation, const NiPoint2& a_spacing);  // compared: 0x3faf70

    std::uint64_t                           unk10[25];    // 10
    NiTObjectArray<NiPointer<bhkRigidBody>> rigidBodies;  // D8
};
static_assert(offsetof(CellMopp, rigidBodies) == 0xD8, "CellMopp::rigidBodies offset");
