// Source exposure: mixed (the pinned image listing; the image's run-time type information; community headers; CrashLogger PDB names; sibling sources, named by the origin check and not opened; the included header names its sources; names of the public Fallout 4 sibling decompilation through merged units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkTelekinesisListener, bhkContactListener: EXE_RTTI STANDIN; partial views, CrashLogger has a singleton base too and calls 0x5c3280 the destructor, which its parameter rules out
// hkpContactListener, ContactPointCallback, CollisionAddedCallback, hkpCollisionEvent, hkpContactPointEvent, bodies, contactPoint, contactPointProperties, contactMgr, source, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsTelekinesisObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/actors/ProcessDamageImpactsVisitor_6bb800.h
// TESHavokUtilities: CRASHLOGGER_PDB(59818@2026.10.24)
// FindReferenceFor3D, IsHurtfulBody: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessHurtfulBody: the name of the included merged header
// TESForm, sourceFiles, formFlags, formID, inGameFormFlags, TESObjectREFR, Actor, BSHandleRefObject, NiObject, NiRTTI_bhkCollisionObject, GetCollisionObject, NiAVObject, NiCollisionObject, GetRTTI, sceneObject, formType, FormType, ActorCharacter, DeleteThis, IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiRTTILink, IsKindOf, CastToCollisionObject, HavokPropertyValue1047d80, GetHavokProperty: GUESS(low); the shapes and names of merged units
// GetSceneObject, a_body, contact, refCount: GUESS(low)
// kRefCountMask, kCollisionObjectProperty, name, parent, unk0C, unk1B, unk04, unk08, a_event, a_object, a_collision, a_type, a_key, data: GUESS(low)
// Slot00, Slot01: GUESS(low) STANDIN
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Community source: BSHandleRefObject::DecRefCount resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:13 (found by the origin check; not opened; nothing was adapted from it; MIT)
// GetContactPoint: GUESS(low)
// GetCharController: GUESS(low); 0x675310 is Function675310 of Actor on main, with a number as its result; here the result is used as the controller
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bhkCharacterController_1066c60.h"

class hkpContactMgr;
class NiAVObject;

// What a contact between two bodies reports.
struct hkpCollisionEvent
{
    std::int32_t   source;      // 00
    std::uint32_t  unk04;       // 04
    hkpRigidBody*  bodies[2];   // 08
    hkpContactMgr* contactMgr;  // 18
};

struct hkpContactPointEvent : public hkpCollisionEvent
{
    // The point where the two bodies touch.
    hkContactPoint* GetContactPoint() const { return contactPoint; }

    std::int32_t    type;                    // 20
    hkContactPoint* contactPoint;            // 28
    void*           contactPointProperties;  // 30
};

class hkpContactListener
{
public:
    virtual void ContactPointCallback(const hkpContactPointEvent& a_event);
    virtual void CollisionAddedCallback(const hkpCollisionEvent& a_event);
};

class bhkContactListener : public hkpContactListener
{
};

// Lets the things that are thrown by telekinesis hurt the actors they hit.
class bhkTelekinesisListener : public bhkContactListener
{
public:
    void ContactPointCallback(const hkpContactPointEvent& a_event) override;  // 00; compared: 0x5c3280
};

namespace TESHavokUtilities
{
    bool IsTelekinesisObject(const bhkRigidBody* a_body);  // callee at 0x405c30
}

// The value that a Havok object stores under a key; empty when built.
struct HavokPropertyValue1047d80
{
    HavokPropertyValue1047d80() : data(nullptr) {}

    void* data;  // 00
};

HavokPropertyValue1047d80 GetHavokProperty(const hkpWorldObject* a_object, std::uint32_t a_key);  // callee at 0x1047d80

// The key under which a physics body keeps its collision object.
constexpr std::uint32_t kCollisionObjectProperty = 2;

// A run-time type record with the link to the record of its base class.
struct NiRTTILink
{
    const char*       name;    // 00
    const NiRTTILink* parent;  // 08
};

extern const NiRTTILink NiRTTI_bhkCollisionObject;  // data at 0x3337690

class NiObject
{
public:
    virtual void              Slot00();         // 00
    virtual void              Slot01();         // 01
    virtual const NiRTTILink* GetRTTI() const;  // 02
};

class NiCollisionObject : public NiObject
{
public:
    NiAVObject* GetSceneObject() const { return sceneObject; }

    std::uint64_t unk08;        // 08
    NiAVObject*   sceneObject;  // 10
};

// Whether the object is of the type or of one derived from it.
inline bool IsKindOf(const NiObject* a_object, const NiRTTILink* a_type)
{
    for (const NiRTTILink* rtti = a_object->GetRTTI(); rtti; rtti = rtti->parent) {
        if (rtti == a_type) {
            return true;
        }
    }
    return false;
}

// The collision object as one of the physics library, or null when it is of another kind.
inline NiCollisionObject* CastToCollisionObject(NiCollisionObject* a_collision)
{
    if (!a_collision) {
        return nullptr;
    }
    return IsKindOf(a_collision, &NiRTTI_bhkCollisionObject) ? a_collision : nullptr;
}

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

// The base of every form. Partial view.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The reference count of an object that handles can name.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// Something placed in the world. Partial view.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object);  // callee at 0x2eece0
};

class Actor : public TESObjectREFR
{
public:
    bhkCharacterController* GetCharController() const;  // callee at 0x675310
};
