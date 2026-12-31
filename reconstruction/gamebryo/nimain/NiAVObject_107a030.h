// Source exposure: mixed (Fallout 3 sibling, not opened while drafting; community headers; the 2013 map; the pinned image listing; sibling symbol-file names, executable RTTI).
// Code origin: twin of the matched 0x1061220 (reconstruction/gamebryo/nimain/NiAVObject_1061220.cpp): source copied with names replaced; only the names differ from the exemplar.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, NiNode, NiCollisionObject, bhkNiCollisionObject, bhkWorldObject, bhkRigidBody: EXE_RTTI
// NiRTTI, NiTArray, BSVisitControl: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRTTI, AsNode, AsBhkBlendCollisionObject, GetCollisionObject, name, baseRTTI, body, children, _data, _capacity, _freeIdx, kContinue, kStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetCollisionObject: SYMBOLS(tesv-2013-map)
// NiAVObject::VisitRigidBodies107a030, RigidBodyVisitor107a030, ApplyToBody1061c50, IsKindOf, rigidBodyRtti3337678, sceneData, firstArgument, secondArgument, arrayVtable, Slot01, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, gap08, gap10, gap14, gap18: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:13697 (resembles this unit; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiPointer_194880.h"

class NiNode;
class NiAVObject;

// The engine classes below are partial views for this function only, never instantiated or sized here; their
// sizes are smaller than the community CrashLogger layouts, and only the members
// the function uses are declared.

struct NiRTTI
{
    const char*   name;
    const NiRTTI* baseRTTI;
};

// Whether a type descriptor is the given type or derives from it.
inline bool IsKindOf(const NiRTTI* rtti, const NiRTTI* type)
{
    while (rtti) {
        if (rtti == type) {
            return true;
        }
        rtti = rtti->baseRTTI;
    }
    return false;
}

// An engine array; its used length is kept in _freeIdx.
template <class T>
class NiTArray
{
public:
    void*         arrayVtable;
    T*            _data;
    std::uint16_t _capacity;
    std::uint16_t _freeIdx;
    std::uint8_t  gap14[0x4];
};

class NiObject
{
public:
    virtual ~NiObject();                     // 00
    virtual void          Slot01();          // 01
    virtual const NiRTTI* GetRTTI() const;   // 02
    virtual NiNode*       AsNode();          // 03
    virtual void          Slot04();
    virtual void          Slot05();
    virtual void          Slot06();
    virtual void          Slot07();
    virtual void          Slot08();
    virtual void          Slot09();
    virtual void          Slot0A();
    virtual void          Slot0B();
    virtual void          Slot0C();
    virtual void          Slot0D();
    virtual void          Slot0E();
    virtual void          Slot0F();
    virtual void          Slot10();
    virtual void          Slot11();
    virtual void          Slot12();
    virtual NiObject*     AsBhkBlendCollisionObject();  // 13

    // 08
    std::uint8_t gap08[0x8];
};

class NiCollisionObject : public NiObject
{
public:
    // 10
    NiAVObject* sceneData;
};

class bhkWorldObject : public NiObject
{
};

class bhkRigidBody : public bhkWorldObject
{
};

// the rigid body type descriptor, compared by address only
extern const NiRTTI rigidBodyRtti3337678;

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    // 18
    std::uint8_t gap18[0x8];
    // 20
    NiPointer<bhkWorldObject> body;
};
static_assert(0x20 == offsetof(bhkNiCollisionObject, body), "the body sits at 0x20");

enum class BSVisitControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

// The work done for each blended collision body found while walking a scene graph.
struct RigidBodyVisitor107a030
{
    void ApplyToBody1061c50(bhkRigidBody* rigidBody, void* secondArgument, void* firstArgument);

    BSVisitControl operator()(NiAVObject* object);

    void* unk00;
    void* firstArgument;
    void* secondArgument;
};

class NiAVObject : public NiObject
{
public:
    bhkNiCollisionObject* GetCollisionObject();

    static BSVisitControl VisitRigidBodies107a030(NiAVObject* object, RigidBodyVisitor107a030& visitor);

    // 10
    std::uint8_t gap10[0x100];
};
static_assert(0x110 == sizeof(NiAVObject), "scene object part ends at 0x110");

class NiNode : public NiAVObject
{
public:
    // 110
    NiTArray<NiPointer<NiAVObject>> children;
};
static_assert(0x122 == offsetof(NiNode, children) + offsetof(NiTArray<NiPointer<NiAVObject>>, _freeIdx), "child count sits at 0x122");

inline BSVisitControl RigidBodyVisitor107a030::operator()(NiAVObject* object)
{
    bhkNiCollisionObject* collision = object->GetCollisionObject();
    if (collision && collision->AsBhkBlendCollisionObject()) {
        bhkWorldObject* worldObject = collision->body.get();
        if (worldObject) {
            bhkRigidBody* rigidBody = IsKindOf(worldObject->GetRTTI(), &rigidBodyRtti3337678) ?
                                          static_cast<bhkRigidBody*>(worldObject) :
                                          nullptr;
            if (rigidBody) {
                ApplyToBody1061c50(rigidBody, secondArgument, firstArgument);
            }
        }
    }
    return BSVisitControl::kContinue;
}
