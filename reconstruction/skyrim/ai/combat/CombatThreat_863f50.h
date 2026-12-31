// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling sources; Fallout: New Vegas symbol file names through TESObjectREFR_180a90.h; names of the 2013 symbol map and run-time type information in included headers).
// Code origin: original reconstruction from the pinned image listing; GetReal, ToNiPoint3 and IsKindOf are from merged units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetReal and ToNiPoint3, from the merged bshavok/bhkCharacterController_1066c60.h; IsKindOf, from the merged gamebryo/nimain/NiAVObject_276de0.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 (similar body: IsKindOf, through the merged gamebryo/nimain/NiAVObject_276de0.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 (similar body: IsKindOf, through the merged gamebryo/nimain/NiAVObject_276de0.h; CC0-1.0)
// CombatThreat, formid, handle: CRASHLOGGER_PDB(59818@2026.10.24); the merged unmapped/support/CombatThreat_863620.h has the same view
// UpdateCachedLinearVelocity, cachedLinearVelocity: GUESS(low); Fallout 4 sibling declares them elsewhere rather than on CombatThreat
// Projectile, IsMissileProjectile, IsGrenadeProjectile, IsFlameProjectile, shooter, hkpRigidBody, bhkWorldObject, bhkCollisionObject, sceneObject, flags, body, NiAVObject, GetCollisionObject, NiObject, DeleteThis, GetRTTI, NiRTTI, baseRTTI, name, referencedObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkpRigidBody::linearVelocity: GUESS(low); direct member here, in CommonLibSSE-NG a member of hkpMotion inside hkpRigidBody
// NiObject::refCount, CombatThreat::refCount, CombatThreat::DeleteThis: GUESS(low)
// NiRTTI_bhkRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the record's name string is the class name
// bhkRigidBody: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetLinearVelocity as in the merged gamebryo/nimain/NiAVObject_404d20.h
// GetReal, ToNiPoint3, kHavokToGame: GUESS(low); from the merged bshavok/bhkCharacterController_1066c60.h
// IsKindOf, CastToRigidBody: GUESS(low); from the merged gamebryo/nimain/NiAVObject_276de0.h
// g_currentAITime324430c, location, angle, reach, spread, expireTime, source: GUESS(low); the names of the merged unmapped/support/CombatThreat_863620.h
// g_velocityInterval20a3778, g_zeroPoint331c458, g_zeroVector19ba670, object3D, rigidBody, cachedLinearVelocityTime, unk0C, unk1C, unk30, unk34, unk000, unk0A0: GUESS(low)
// a_threatRef, a_vector, a_point, a_object, a_type, projectile, shooterHandle, object, collision, rtti, real: GUESS(low)
// TESObjectREFR, ObjectRefHandle, ObjectRefHandlePtr, NiPoint3, hkVector4: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../bshavok/hkVector4_1081450.h"
#include "../../../skyrim_shared/refs/TESObjectREFR_180a90.h"

extern float          g_currentAITime324430c;   // data at 0x324430c
extern float          g_velocityInterval20a3778;  // data at 0x20a3778
extern const NiPoint3 g_zeroPoint331c458;       // data at 0x331c458

constexpr float kHavokToGame = 69.99125f;  // game units in one unit of the physics world

// Reads lane 0 as a scalar via the Havok hkSimdReal broadcast-and-store helper adapted from bshavok/bhkCharacterController_1066c60.h.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // Havok hkSimdReal holds a scalar replicated across all four lanes before scalar extraction
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// Stores a physics vector as a point in game units (adapted from bshavok/bhkCharacterController_1066c60.h).
inline void ToNiPoint3(const hkVector4& a_vector, NiPoint3& a_point)
{
    a_point.x = GetReal(a_vector.quad) * kHavokToGame;
    // select the y lane
    a_point.y = GetReal(_mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(1, 1, 1, 1))) * kHavokToGame;
    // select the z lane
    a_point.z = GetReal(_mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(2, 2, 2, 2))) * kHavokToGame;
}

extern const hkVector4 g_zeroVector19ba670;  // data at 0x19ba670, four zeros

// A run-time type record with the link to the record of its base class.
struct NiRTTI
{
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI NiRTTI_bhkRigidBody;  // data at 0x3337678; its name string is the class name

// The virtual functions up to the one that is called.
class NiObject
{
public:
    virtual ~NiObject();                     // 00
    virtual void          DeleteThis();      // 01
    virtual const NiRTTI* GetRTTI() const;   // 02

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// Whether an object is of a class or of one derived from it.
inline bool IsKindOf(const NiObject* a_object, const NiRTTI* a_type)
{
    for (const NiRTTI* rtti = a_object->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == a_type) {
            return true;
        }
    }
    return false;
}

// A body of the physics world. Partial view: the velocity.
class hkpRigidBody
{
public:
    std::uint8_t unk000[0x230];   // 000
    hkVector4    linearVelocity;  // 230; a member of the motion that the body contains
};
static_assert(offsetof(hkpRigidBody, linearVelocity) == 0x230, "hkpRigidBody::linearVelocity offset");

class bhkWorldObject : public NiObject
{
};

// Wraps a body of the physics world.
class bhkRigidBody : public bhkWorldObject
{
public:
    const hkVector4& GetLinearVelocity() const { return referencedObject ? referencedObject->linearVelocity : g_zeroVector19ba670; }

    hkpRigidBody* referencedObject;  // 10
};
static_assert(offsetof(bhkRigidBody, referencedObject) == 0x10, "bhkRigidBody::referencedObject offset");

// The object as a rigid body, or null when it is something else.
inline bhkRigidBody* CastToRigidBody(bhkWorldObject* a_object)
{
    return IsKindOf(a_object, &NiRTTI_bhkRigidBody) ? static_cast<bhkRigidBody*>(a_object) : nullptr;
}

// Joins an object of the scene to its body.
class bhkCollisionObject : public NiObject
{
public:
    NiAVObject*     sceneObject;  // 10
    std::uint32_t   flags;        // 18
    std::uint32_t   unk1C;        // 1C
    bhkWorldObject* body;         // 20; counted in the community header
};
static_assert(offsetof(bhkCollisionObject, body) == 0x20, "bhkCollisionObject::body offset");

// An object of the scene. Partial view: only the function that is called.
class NiAVObject
{
public:
    bhkCollisionObject* GetCollisionObject() const;  // callee at 0x405a50
};

// Something that was shot or cast and is on its way. Partial view up to the one who shot it.
class Projectile : public TESObjectREFR
{
public:
    virtual bool IsMissileProjectile();  // A2
    virtual bool IsGrenadeProjectile();  // A3
    virtual bool IsFlameProjectile();    // A4

    std::uint8_t    unk0A0[0x88];  // 0A0
    ObjectRefHandle shooter;       // 128
};
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");

// Something that may soon hurt a fighter.
class CombatThreat
{
public:
    // Looks up how fast the threat moves, unless that was done a moment ago.
    void UpdateCachedLinearVelocity(TESObjectREFR* a_threatRef);  // compared: 0x863f50

    virtual ~CombatThreat();    // 00
    virtual void DeleteThis();  // 01

    std::uint32_t   refCount;                 // 08
    std::uint32_t   unk0C;                    // 0C
    std::uint32_t   formid;                   // 10
    ObjectRefHandle handle;                   // 14
    NiPoint3        location;                 // 18
    NiPoint3        angle;                    // 24
    float           unk30;                    // 30
    float           unk34;                    // 34
    float           reach;                    // 38
    float           spread;                   // 3C
    float           expireTime;               // 40
    ObjectRefHandle source;                   // 44
    NiAVObject*     object3D;                 // 48; the model that rigidBody was looked up for
    bhkRigidBody*   rigidBody;                // 50
    NiPoint3        cachedLinearVelocity;     // 58
    float           cachedLinearVelocityTime;  // 64
};
static_assert(offsetof(CombatThreat, source) == 0x44, "CombatThreat::source offset");
static_assert(offsetof(CombatThreat, cachedLinearVelocity) == 0x58, "CombatThreat::cachedLinearVelocity offset");
static_assert(offsetof(CombatThreat, cachedLinearVelocityTime) == 0x64, "CombatThreat::cachedLinearVelocityTime offset");
