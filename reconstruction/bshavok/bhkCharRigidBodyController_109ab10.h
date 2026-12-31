// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; sibling symbol map; merged units; FNV and Fallout 3 sibling similarities reported by the origin check, neither file opened; a Fallout 4 sibling source through a merged unit; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WorldLock follows that of the merged bshavok/bhkRigidBody.h and bshavok/bhkWorld_109ae50.h; Cross3, Dot3 and RotateVector follow the merged bshavok/FreeFunction_b65570.h; bhkCharacterRigidBody::GetCharacterBody, ::GetRigidBody and ::SetPosition (after RemoveListener there) follow the merged bshavok/bhkCharRigidBodyController_109ae50.h; bhkCharacterRigidBody::GetBhkWorld is that of bhkSerializable in the merged bshavok/bhkWorld_109ae50.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/internal/collide/gjk/gskmanifold/hkpgskmanifoldutil_gs_ehsc_nogs_noehsc_variant.cpp:360 resembles Cross3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/internal/collide/gjk/gskmanifold/hkpgskmanifoldutil_gs_ehsc_nogs_noehsc_variant.cpp:279 resembles Cross3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_b_f4.cpp:53 (a guard of the same form as WorldLock; cited by the merged bshavok/bhkWorld_109ae50.h, from which WorldLock is taken; CC0-1.0)
// bhkCharacterController, bhkCharacterRigidBody, hkpCharacterRigidBody, bhkCharRigidBodyController: STANDIN EXE_RTTI; partial views
// bhkWorld, hkpMotion, hkpWorldObject, hkpEntity, hkpRigidBody, bhkRefObject, bhkSerializable: STANDIN EXE_RTTI; partial views, reduced from those in the merged bshavok/bhkWorld_109ae50.h; hkpMotion::motionState and the const of GetWorld2 as in the merged bshavok/bhkRigidBody.h
// ahkpWorld: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// hkQuaternion, vec, hkMotionState, transform, deltaAngle, objectRadius, motion, motionState, referencedObject, GetWorld1, GetWorld2, hkpWorldObject::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal, userData, setPosition: CRASHLOGGER_PDB(59818@2026.10.24); the first five are members of a nested hkSweptTransform there, shown flat here as in the merged bshavok/bhkRigidBody.h
// LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: SYMBOLS(tesv-2013-map)
// WorldLock, Lock, WorldLockMode, kRead, kWrite, kReleased, a_world, a_mode: GUESS(low)
// hkMotionState::unkA4, hkMotionState::unkA8, hkpMotion::unk10, hkpWorldObject::unk18, hkpEntity::unk50, ahkpWorld::unk010, bhkSerializable::unk18, Slot25, Slot26: GUESS(low)
// GetPositionImpl, SetPositionImpl, a_applyCenterOffset, hkStepInfo, startTime, endTime, deltaTime, invDeltaTime, stepInfo, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWorldImpl, charRigidBody: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); only the names
// kNoSimBit: CRASHLOGGER_PDB(59818@2026.10.24); the bit of its flag kNoSim, as in the merged units
// kCenterOffset: from the merged bshavok/bhkCharacterController_675110.h, labelled there
// SetLinearVelocity, GetRigidBody: GUESS(low); as in the merged bshavok/hkpCharacterRigidBody_109aa20.h
// GetCharacterBody, SetPosition, GetBhkWorld, a_velocity, a_time, GetCenterOfMassLocal, IsNotSimulated, a_position, a_owner, mode, lockedWorld, bodyWorld, owner, body, unk010, unk090, unk0D0, unk21C, unk330, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E: GUESS(low)
// a_moveByVelocity: GUESS(low); the community declaration calls it a_forceWarp, but here true selects the move by velocity
// Cross3, Dot3, RotateVector, a_x, a_y, a_rotation, a_vector, forward, reverse, product, xy, axis, w, scale, vector, result: GUESS(low)
// IsSamePoint, a_left, a_right, distance, isNear, g_zeroVector19ba670, g_negativeHalf19ba520, g_frameDeltaTime20d1748: GUESS(low)
// Bases left out: ahkpWorld (hkpWorld); hkpEntity::motion is a hkpMaxSizeMotion in the original; bhkCharacterController (BSTEventSource<bhkCharacterMoveFinishEvent>); hkpCharacterRigidBody (hkpEntityListener, hkpWorldPostSimulationListener); bhkCharRigidBodyController (hkpCharacterRigidBodyListener)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_aa26b0.h"
#include "bshavok/hkVector4.h"
#include "gamebryo/nimain/NiAVObject_675110.h"
#include "leaves/VectorTransforms.h"

class bhkWorld;

extern const __m128 g_zeroVector19ba670;      // rva: 0x19ba670; zero in every lane
extern const __m128 g_negativeHalf19ba520;    // rva: 0x19ba520; -0.5 in every lane
extern float        g_frameDeltaTime20d1748;  // rva: 0x20d1748; guess: the length of a frame in seconds; named as in the merged bshavok/bhkWorld_104ac30.h

// The time span of a physics step.
class hkStepInfo
{
public:
    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};

struct hkQuaternion
{
    hkVector4 vec;  // 00
};
static_assert(sizeof(hkQuaternion) == 0x10, "hkQuaternion size");

// Computes the three signed minors in parallel.
inline __m128 Cross3(const __m128& a_x, const __m128& a_y)
{
    const __m128 forward = _mm_mul_ps(_mm_shuffle_ps(a_x, a_x, 0xC9), _mm_shuffle_ps(a_y, a_y, 0xD2));  // cyclic pairs yz, zx, xy
    const __m128 reverse = _mm_mul_ps(_mm_shuffle_ps(a_x, a_x, 0xD2), _mm_shuffle_ps(a_y, a_y, 0xC9));  // cyclic pairs zy, xz, yx
    return _mm_sub_ps(forward, reverse);  // subtract each reversed pair
}

// Adds up the products of the first three components; the sum is in the first lane.
inline __m128 Dot3(const __m128& a_x, const __m128& a_y)
{
    const __m128 product = _mm_mul_ps(a_x, a_y);  // products of corresponding components
    const __m128 xy = _mm_add_ss(TransformData::Broadcast<1>(product), product);  // the first two products
    return _mm_add_ss(TransformData::Broadcast<2>(product), xy);                  // and the third
}

// Turns a vector by a unit quaternion.
inline __m128 RotateVector(const hkQuaternion& a_rotation, const hkVector4& a_vector)
{
    const __m128 axis = _mm_load_ps(a_rotation.vec.quad);  // the imaginary part and w
    const __m128 w = TransformData::Broadcast<3>(axis);
    const __m128 scale = _mm_add_ps(_mm_mul_ps(w, w), g_negativeHalf19ba520);  // half the cosine of the angle
    const __m128 vector = _mm_load_ps(a_vector.quad);  // all four floats at once
    __m128 result = _mm_mul_ps(vector, scale);  // the part along the vector
    result = _mm_add_ps(result, _mm_mul_ps(axis, TransformData::Broadcast<0>(Dot3(vector, axis))));  // the part along the axis
    result = _mm_add_ps(result, _mm_mul_ps(Cross3(axis, vector), w));                                // the part across it
    return _mm_add_ps(result, result);  // so far everything was half as long
}

// Whether two points agree in their three coordinates.
inline bool IsSamePoint(const hkVector4& a_left, const __m128& a_right)
{
    const __m128 distance = _mm_and_ps(_mm_sub_ps(_mm_load_ps(a_left.quad), a_right), _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));  // without the signs
    const __m128 isNear = _mm_cmple_ps(distance, _mm_set1_ps(0.000001f));  // each lane on its own
    return (_mm_movemask_ps(isNear) & 7) == 7;  // one bit per coordinate; the fourth lane is no coordinate
}

// The physics library's world with the link to its engine wrapper; partial view.
class ahkpWorld : public hkReferencedObject
{
public:
    std::uint8_t unk010[0x420];  // 010
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "userData offset");

// Where a body is and how it turns.
class hkMotionState
{
public:
    TransformData::Frame transform;          // 00
    hkVector4            centerOfMass0;      // 40
    hkVector4            centerOfMass1;      // 50
    hkQuaternion         rotation0;          // 60
    hkQuaternion         rotation1;          // 70
    hkVector4            centerOfMassLocal;  // 80
    hkVector4            deltaAngle;         // 90
    float                objectRadius;       // A0
    std::uint32_t        unkA4;              // A4
    std::uint64_t        unkA8;              // A8
};
static_assert(offsetof(hkMotionState, centerOfMass1) == 0x50, "centerOfMass1 offset");
static_assert(sizeof(hkMotionState) == 0xB0, "hkMotionState size");

// How a body moves; partial view.
class hkpMotion : public hkReferencedObject
{
public:
    std::uint64_t unk10[2];     // 10
    hkMotionState motionState;  // 20
};

class hkpWorldObject : public hkReferencedObject
{
public:
    ahkpWorld*    world;      // 10
    std::uint64_t unk18[7];   // 18
};
static_assert(sizeof(hkpWorldObject) == 0x50, "hkpWorldObject up to the filter");

class hkpEntity : public hkpWorldObject
{
public:
    std::uint8_t unk50[0x100];  // 050
    hkpMotion    motion;        // 150
};
static_assert(offsetof(hkpEntity, motion) == 0x150, "motion offset");

// A body of the physics library.
class hkpRigidBody : public hkpEntity
{
public:
    void setPosition(const hkVector4& a_position);  // callee at 0xb4ce90
};

class bhkRefObject : public NiObject
{
public:
    virtual void Slot25(); virtual void Slot26();

    hkReferencedObject* referencedObject;  // 10
};

// A serializable physics object; partial view.
class bhkSerializable : public bhkRefObject
{
public:
    virtual ahkpWorld* GetWorld1();        // 27
    virtual ahkpWorld* GetWorld2() const;  // 28

    std::uint64_t unk18;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// The engine's physics world; partial view.
class bhkWorld : public bhkSerializable
{
public:
    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a physics world's lock for the length of a scope; without a world nothing is locked.
class WorldLock
{
public:
    WorldLock(ahkpWorld* a_world, WorldLockMode a_mode) : lockedWorld(a_world), mode(a_mode)
    {
        if (lockedWorld) {
            Lock(lockedWorld->userData);
        }
    }

    // Looks the physics library's world up from its engine wrapper.
    WorldLock(const bhkWorld* a_owner, WorldLockMode a_mode) : mode(a_mode)
    {
        if (a_owner) {
            lockedWorld = a_owner->GetWorld2();
            if (lockedWorld) {
                Lock(lockedWorld->userData);
            }
        } else {
            lockedWorld = nullptr;
        }
    }

    // Gives the lock back and leaves the guard released. The class has this destructor on its own at 0x1b3060, compared in
    // unmapped/support/Obj1b3060.cpp; the merged bshavok/bhkRigidBody.h has the same body.
    ~WorldLock()
    {
        if (lockedWorld) {
            bhkWorld* owner = lockedWorld->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            lockedWorld = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

private:
    void Lock(bhkWorld* a_owner) const
    {
        if (a_owner) {
            if (mode == WorldLockMode::kRead) {
                a_owner->LockForRead();
            } else {
                a_owner->LockForWrite();
            }
        }
    }

    ahkpWorld*    lockedWorld;  // 00
    WorldLockMode mode;         // 08
};

// The physics library's character body; partial view.
class hkpCharacterRigidBody : public hkReferencedObject
{
public:
    hkpRigidBody* GetRigidBody() const;                                          // callee at 0xb98910
    void          SetLinearVelocity(const hkVector4& a_velocity, float a_time);  // callee at 0xb99710
};

// The engine wrapper of a character body.
class bhkCharacterRigidBody : public bhkSerializable
{
public:
    // The physics library's character body, or null.
    hkpCharacterRigidBody* GetCharacterBody() const { return static_cast<hkpCharacterRigidBody*>(referencedObject); }

    // The body that stands for the character, or null.
    hkpRigidBody* GetRigidBody() const { return GetCharacterBody() ? GetCharacterBody()->GetRigidBody() : nullptr; }

    // Where the centre of mass is in the body.
    const hkVector4& GetCenterOfMassLocal() const { return GetRigidBody()->motion.motionState.centerOfMassLocal; }

    // The engine wrapper of the world the body is in, or null.
    bhkWorld* GetBhkWorld()
    {
        ahkpWorld* bodyWorld = GetWorld1();
        return bodyWorld ? bodyWorld->userData : nullptr;
    }

    // Puts the body at a position while its world is locked.
    void SetPosition(const hkVector4& a_position)
    {
        hkpCharacterRigidBody* body = GetCharacterBody();
        if (body) {
            WorldLock lock(GetBhkWorld(), WorldLockMode::kWrite);
            body->GetRigidBody()->setPosition(a_position);
        }
    }
};
static_assert(sizeof(bhkCharacterRigidBody) == 0x20, "bhkCharacterRigidBody size");

// Moves a character through the physics world; partial view.
class bhkCharacterController : public NiRefObject
{
public:
    static constexpr std::uint32_t kNoSimBit = 17;

    virtual void GetPositionImpl(hkVector4& a_position, bool a_applyCenterOffset) const = 0;                         // 02
    virtual void SetPositionImpl(const hkVector4& a_position, bool a_applyCenterOffset, bool a_moveByVelocity) = 0;  // 03
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual bhkWorld* GetWorldImpl() const = 0;  // 0F

    // Whether the character is left out of the simulation.
    bool IsNotSimulated() const { return (flags >> kNoSimBit) & 1; }

    std::uint8_t          unk010[0x70];   // 010
    hkStepInfo            stepInfo;       // 080
    std::uint8_t          unk090[0x30];   // 090
    TransformData::Vector kCenterOffset;  // 0C0
    std::uint8_t          unk0D0[0x148];  // 0D0
    std::uint32_t         flags;          // 218
    std::uint8_t          unk21C[0x114];  // 21C
};
static_assert(offsetof(bhkCharacterController, kCenterOffset) == 0xC0, "bhkCharacterController::kCenterOffset offset");
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

// A character controller that drives a rigid body; partial view.
class bhkCharRigidBodyController : public bhkCharacterController
{
public:
    void SetPositionImpl(const hkVector4& a_position, bool a_applyCenterOffset, bool a_moveByVelocity) override;  // 03, compared: 0x109ab10

    // The body that stands for the character, or null.
    hkpRigidBody* GetRigidBody() const { return charRigidBody.GetCharacterBody() ? charRigidBody.GetCharacterBody()->GetRigidBody() : nullptr; }

    std::uint8_t          unk330[0x10];   // 330
    bhkCharacterRigidBody charRigidBody;  // 340
};
static_assert(offsetof(bhkCharRigidBodyController, charRigidBody) == 0x340, "charRigidBody offset");
