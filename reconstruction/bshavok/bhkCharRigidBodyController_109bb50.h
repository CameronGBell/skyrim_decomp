// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; community declarations; sibling symbol map; FNV, F3 and F4 sibling sources noted below; merged units; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; declarations after the community headers, reduced to what this function needs.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WorldLock, from the merged bshavok/bhkWorld_109ae50.h, which names its own sources; GetCharacterBody and bhkCharacterRigidBody::GetRigidBody, from the merged bshavok/bhkCharRigidBodyController_109ae50.h; InverseLength_109bb50 follows bshavok/VectorMath_aa2390.h, SafeAcos_109bb50 follows bshavok/QsTransformCheck_c56c60.h, SetCombined follows Multiply of bshavok/bhkRigidBodyT_1081520.h (all merged, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_b_f4.cpp:53 (a guard of the same form, cited by the merged header; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/animation/animation/rig/hkaskeletonutils_gs_ehsc_nogs_noehsc_variant.cpp:15 resembles hkQuaternion::hkQuaternion (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_o2.cpp:10675 resembles hkQuaternion::hkQuaternion (not opened while drafting; nothing was adapted from it; CC0-1.0)
// bhkCharRigidBodyController, bhkCharRigidBodyController::charRigidBody, bhkCharacterRigidBody, hkpCharacterRigidBodyListener: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// bhkCharacterController::GetWorldImpl, bhkCharacterController::GetBodyImpl, bhkCharacterController::RotateImpl, bhkCharRigidBodyController::RotateImpl: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the parameter of RotateImpl is const here, a guess, since it is only read and goes on to const parameters
// bhkCharacterController::GetCollisionFilterInfo, a_collisionFilterInfo, CFilter: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// bhkCharacterController, bhkRefObject, bhkSerializable, bhkWorld, ahkpWorld, hkpWorld, hkReferencedObject, hkpWorldObject, hkpEntity, hkpRigidBody, hkpMotion, hkpKeyframedRigidMotion, hkpMaxSizeMotion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetPositionImpl, SetPositionImpl, GetTransformImpl, SetTransformImpl, GetLinearVelocityImpl, SetLinearVelocityImpl, CheckSupportImpl, GetVDBAlpha, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0E, Unk_12: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_pos, a_applyCenterOffset, a_forceWarp, a_velocity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// forwardVec, outVelocity, initialVelocity, velocityMod, direction, rotCenter, pushDelta, fakeSupportStart, up, supportNorm, orientationCtrl, bhkCharacterController::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CHARACTER_FLAGS, kNoSim: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the flag tested here is declared
// SetReferencedObject, AdjustRefCount, GetWorld1, GetWorld2, a_object, a_increment, referencedObject, serializable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// memSizeAndFlags, referenceCount, hkpWorldObject::world, hkpWorldObject::userData, hkpEntity::motion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpMotion::type, deactivationIntegrateCounter, deactivationNumInactiveFrames, motionState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMotionState, hkSweptTransform, sweptTransform, transform, deltaAngle, objectRadius, linearDamping, angularDamping, timeFactor, maxLinearVelocity, maxAngularVelocity, deactivationClass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4, hkMatrix3, hkRotation, hkTransform, hkHalf, hkUFloat8, quad, col0, col1, col2, rotation, translation, vec: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQuaternion: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkUFloat8::value: CRASHLOGGER_PDB(59818@2026.10.24)
// ahkpWorld::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCharacterRigidBody: STANDIN EXE_RTTI; only the two functions called here are declared
// LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: SYMBOLS(tesv-2013-map)
// WorldLock, WorldLock::world, ::mode, WorldLockMode, kRead, kWrite, kReleased, a_owner, a_mode, owner: GUESS(low); as in the merged bshavok/bhkWorld_109ae50.h
// hkpCharacterRigidBody::GetRigidBody, hkpCharacterRigidBody::SetAngularVelocity, bhkCharacterRigidBody::GetRigidBody, GetCharacterBody, GetMaxAngularVelocity, IsSimulationOff, a_transform: GUESS(low)
// Dot3_109bb50, Dot4_109bb50, InverseLength_109bb50, SafeAcos_109bb50, hkUFloat8::GetReal, hkQuaternion::Set, SetInverse, SetCombined, Normalize, GetAngle, GetAxis: GUESS(low)
// g_zeroVector_109bb50, g_conjugateSigns_109bb50, g_allSigns_109bb50, g_frameDeltaTime20d1748, g_ufloat8Values_109bb50: GUESS(low)
// a_left, a_right, a_vector, a_value, a_rotation, a_first, a_second, a_axis, Dot, pairs, xy, sum, half, three, zero, lengthSquared, isZero, guess, better, result, product, real, first, second, firstYzx, firstZxy, firstW, secondYzx, secondZxy, secondW, forward, reverse, w, inverseLength: GUESS(low)
// bhkCharacterController::unk010, ::unk080, ::unk120, ::unk198, ::unk21C, hkpWorld::unk010, hkpWorldObject::unk020, hkpEntity::unk0D0, hkHalf::halfBits: GUESS(low)
// Bases left out: bhkCharacterController (BSTEventSource); hkpCharacterRigidBody (hkpEntityListener, hkpWorldPostSimulationListener)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nimain/NiObject.h"

extern const __m128 g_zeroVector_109bb50;          // data at 0x19ba670, four zeros
extern const __m128 g_conjugateSigns_109bb50;      // data at 0x18ea790, the sign bit in the first three lanes
extern const __m128 g_allSigns_109bb50;            // data at 0x1864da0, the sign bit in every lane
extern const float  g_ufloat8Values_109bb50[256];  // data at 0x19ba8c0, the number each packed value stands for
extern float        g_frameDeltaTime20d1748;       // data at 0x20d1748, the length of a frame

// The scalar product of the first three lanes, in every lane.
inline __m128 Dot3_109bb50(const __m128& a_left, const __m128& a_right)
{
    const __m128 product = _mm_mul_ps(a_left, a_right);  // multiplies all lanes at once
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);  // y plus x
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), xy);  // z plus that sum
    return _mm_shuffle_ps(sum, sum, 0);  // the first lane everywhere
}

// The scalar product of all four lanes, in every lane.
inline __m128 Dot4_109bb50(const __m128& a_left, const __m128& a_right)
{
    __m128 pairs = _mm_mul_ps(a_left, a_right);  // multiplies all lanes at once
    pairs = _mm_add_ps(pairs, _mm_shuffle_ps(pairs, pairs, 0x4E));  // x plus z and y plus w
    const __m128 sum = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs);  // all four lanes
    return _mm_shuffle_ps(sum, sum, 0);  // the first lane everywhere
}

// One over the length of a vector, or zero for a length of zero, in every lane.
template <__m128 (*Dot)(const __m128&, const __m128&)>
inline __m128 InverseLength_109bb50(const __m128& a_vector)
{
    const __m128 half = _mm_set_ss(0.5f);  // only the first lane is used
    const __m128 three = _mm_set_ss(3.0f);  // only the first lane is used
    const __m128 zero = _mm_set_ss(0.0f);  // only the first lane is used
    const __m128 lengthSquared = Dot(a_vector, a_vector);
    const __m128 isZero = _mm_cmpeq_ss(lengthSquared, zero);  // marks a length of zero
    const __m128 guess = _mm_rsqrt_ss(lengthSquared);  // a first estimate of one over the root
    const __m128 better = _mm_mul_ss(_mm_mul_ss(half, guess), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lengthSquared, guess), guess)));  // one step that improves the estimate
    const __m128 result = _mm_andnot_ps(isZero, better);  // zero for a length of zero
    return _mm_shuffle_ps(result, result, 0);  // the first lane everywhere
}

// The arc cosine; a value outside the open range from -1 to 1 gives the angle of the nearer end.
// The same general function is compared on its own at 0xb21cb0 (unmapped/wrappers/FreeFunction_b21cb0.cpp); this is its
// inline form. The one caller here passes an absolute value, so only the upper end occurs.
inline float SafeAcos_109bb50(float a_value)
{
    if (std::fabsf(a_value) >= 1.0f) {
        return (a_value > 0.0f) ? 0.0f : 3.14159274f;
    }
    return std::acosf(a_value);
}

// Four floats in one register.
class hkVector4
{
public:
    hkVector4() {}

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// Three columns.
class hkMatrix3
{
public:
    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};

class hkRotation : public hkMatrix3
{
};

class hkTransform
{
public:
    hkRotation rotation;     // 00
    hkVector4  translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

class hkQuaternion
{
public:
    hkQuaternion() {}
    explicit hkQuaternion(const hkRotation& a_rotation) { Set(a_rotation); }

    void Set(const hkRotation& a_rotation);  // callee at 0xaa4730

    // The opposite turn.
    void SetInverse(const hkQuaternion& a_rotation)
    {
        vec.quad = _mm_xor_ps(a_rotation.vec.quad, g_conjugateSigns_109bb50);  // negates x, y and z
    }

    // Both turns, the second one first.
    void SetCombined(const hkQuaternion& a_first, const hkQuaternion& a_second)
    {
        const __m128 second = a_second.vec.quad;
        const __m128 first = a_first.vec.quad;
        // The cross product of the first three lanes, from the lanes in the orders yzx and zxy.
        const __m128 secondZxy = _mm_shuffle_ps(second, second, 0xD2);  // the order zxy
        const __m128 firstYzx = _mm_shuffle_ps(first, first, 0xC9);  // the order yzx
        const __m128 forward = _mm_mul_ps(firstYzx, secondZxy);  // multiplies all lanes at once
        const __m128 secondYzx = _mm_shuffle_ps(second, second, 0xC9);  // the order yzx
        const __m128 firstZxy = _mm_shuffle_ps(first, first, 0xD2);  // the order zxy
        const __m128 reverse = _mm_mul_ps(firstZxy, secondYzx);  // multiplies all lanes at once
        __m128 result = _mm_sub_ps(forward, reverse);  // subtracts all lanes at once
        // Each vector part is scaled by the real part of the other turn.
        const __m128 firstW = _mm_shuffle_ps(first, first, 0xFF);  // the fourth lane
        result = _mm_add_ps(result, _mm_mul_ps(_mm_shuffle_ps(firstW, firstW, 0), second));  // adds all lanes at once
        const __m128 secondW = _mm_shuffle_ps(second, second, 0xFF);  // the fourth lane
        result = _mm_add_ps(result, _mm_mul_ps(_mm_shuffle_ps(secondW, secondW, 0), first));  // adds all lanes at once
        // The real part is the product of the real parts without the scalar product of the vector parts.
        const __m128 product = _mm_mul_ps(first, second);  // multiplies all lanes at once
        const __m128 real = _mm_sub_ps(product, Dot3_109bb50(first, second));  // only the fourth lane is used
        vec.quad = _mm_shuffle_ps(result, _mm_unpackhi_ps(result, real), 0xC4);  // x, y and z with the real part
    }

    // Scales the four parts to length one.
    void Normalize()
    {
        vec.quad = _mm_mul_ps(vec.quad, InverseLength_109bb50<Dot4_109bb50>(vec.quad));  // scales all lanes at once
    }

    // The size of the turn, taken the short way round.
    float GetAngle() const
    {
        const float w = _mm_cvtss_f32(_mm_shuffle_ps(vec.quad, vec.quad, 0xFF));  // the fourth lane as a scalar
        return 2.0f * SafeAcos_109bb50(std::fabsf(w));
    }

    // The axis that goes with GetAngle.
    void GetAxis(hkVector4& a_axis) const
    {
        const __m128 inverseLength = InverseLength_109bb50<Dot3_109bb50>(vec.quad);
        a_axis.quad = _mm_mul_ps(vec.quad, inverseLength);  // scales all lanes at once
        // The bit of the fourth lane is set when the real part is negative.
        if ((_mm_movemask_ps(_mm_cmplt_ps(vec.quad, _mm_setzero_ps())) & 8) != 0) {
            a_axis.quad = _mm_xor_ps(a_axis.quad, g_allSigns_109bb50);  // negates every lane
        }
    }

    hkVector4 vec;  // 00
};

// The upper half of a float.
struct hkHalf
{
    std::int16_t halfBits;  // 00
};

// A positive number packed into one byte.
class hkUFloat8
{
public:
    float GetReal() const { return g_ufloat8Values_109bb50[value]; }

    std::uint8_t value;  // 00
};

// The centre of mass and the orientation of a body at the start and at the end of a step.
class hkSweptTransform
{
public:
    hkVector4    centerOfMass0;      // 00
    hkVector4    centerOfMass1;      // 10
    hkQuaternion rotation0;          // 20
    hkQuaternion rotation1;          // 30
    hkVector4    centerOfMassLocal;  // 40
};
static_assert(sizeof(hkSweptTransform) == 0x50, "hkSweptTransform size");

// Where a body is and how fast it may move.
class hkMotionState
{
public:
    hkTransform      transform;           // 00
    hkSweptTransform sweptTransform;      // 40
    hkVector4        deltaAngle;          // 90
    float            objectRadius;        // A0
    hkHalf           linearDamping;       // A4
    hkHalf           angularDamping;      // A6
    hkHalf           timeFactor;          // A8
    hkUFloat8        maxLinearVelocity;   // AA
    hkUFloat8        maxAngularVelocity;  // AB
    std::uint8_t     deactivationClass;   // AC
};
static_assert(offsetof(hkMotionState, maxAngularVelocity) == 0xAB, "maxAngularVelocity offset");
static_assert(sizeof(hkMotionState) == 0xB0, "hkMotionState size");

class bhkWorld;

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkpWorld : public hkReferencedObject
{
public:
    std::uint64_t unk010[0x84];  // 010
};
static_assert(sizeof(hkpWorld) == 0x430, "hkpWorld size");

// The physics library's world with the link to its engine wrapper.
class ahkpWorld : public hkpWorld
{
public:
    bhkWorld* userData;  // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "userData offset");

// How a body moves; shown up to the motion state.
class hkpMotion : public hkReferencedObject
{
public:
    std::uint8_t  type;                              // 10
    std::uint8_t  deactivationIntegrateCounter;      // 11
    std::uint16_t deactivationNumInactiveFrames[2];  // 12
    hkMotionState motionState;                       // 20
};
static_assert(offsetof(hkpMotion, motionState) == 0x20, "motionState offset");

class hkpKeyframedRigidMotion : public hkpMotion
{
};

// The motion a body stores in place, whatever kind it is.
class hkpMaxSizeMotion : public hkpKeyframedRigidMotion
{
};

class hkpWorldObject : public hkReferencedObject
{
public:
    hkpWorld*     world;         // 10
    std::uint64_t userData;      // 18
    std::uint64_t unk020[0x16];  // 020, the collidable first
};
static_assert(sizeof(hkpWorldObject) == 0xD0, "hkpWorldObject size");

class hkpEntity : public hkpWorldObject
{
public:
    std::uint64_t    unk0D0[0x10];  // 0D0, the material first
    hkpMaxSizeMotion motion;        // 150
};
static_assert(offsetof(hkpEntity, motion) == 0x150, "motion offset");

// A body of the physics library.
class hkpRigidBody : public hkpEntity
{
};

// The physics library's character body; partial view.
class hkpCharacterRigidBody : public hkReferencedObject
{
public:
    hkpRigidBody* GetRigidBody() const;                             // callee at 0xb98910
    void          SetAngularVelocity(const hkVector4& a_velocity);  // callee at 0xb997c0
};

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};

// A serializable physics object.
class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld*  GetWorld1();  // 27
    virtual ahkpWorld* GetWorld2();  // 28

    bhkSerializable* serializable;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// The engine's physics world.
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
    WorldLock(bhkWorld* a_owner, WorldLockMode a_mode) : mode(a_mode)
    {
        if (a_owner) {
            world = a_owner->GetWorld2();
            if (world) {
                bhkWorld* owner = world->userData;
                if (mode == WorldLockMode::kRead) {
                    if (owner) {
                        owner->LockForRead();
                    }
                } else {
                    if (owner) {
                        owner->LockForWrite();
                    }
                }
            }
        } else {
            world = nullptr;
        }
    }

    // Gives the lock back and leaves the guard released. The destructor also has a body of its own at 0x1b3060, compared in
    // unmapped/support/Obj1b3060.cpp.
    ~WorldLock()
    {
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};

class CFilter;
class bhkICharOrientationController;

// What a character controller is allowed or asked to do.
enum class CHARACTER_FLAGS : std::uint32_t
{
    kNoSim = 1 << 17
};

// Moves a character through the physics world.
class bhkCharacterController : public NiRefObject
{
public:
    virtual void            GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const = 0;                    // 02
    virtual void            SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp) = 0;  // 03
    virtual void            GetTransformImpl(hkTransform& a_transform) const = 0;                                     // 04
    virtual void            SetTransformImpl(const hkTransform& a_transform) = 0;                                     // 05
    virtual void            GetLinearVelocityImpl(hkVector4& a_velocity) const = 0;                                   // 06
    virtual void            SetLinearVelocityImpl(const hkVector4& a_velocity) = 0;                                   // 07
    virtual void            GetCollisionFilterInfo(CFilter& a_collisionFilterInfo) const = 0;                         // 08
    virtual void            Unk_09() = 0;                                                                             // 09
    virtual void            Unk_0A() = 0;                                                                             // 0A
    virtual void            Unk_0B() = 0;                                                                             // 0B
    virtual void            Unk_0C() = 0;                                                                             // 0C
    virtual void            CheckSupportImpl() = 0;                                                                   // 0D
    virtual void            Unk_0E() = 0;                                                                             // 0E
    virtual bhkWorld*       GetWorldImpl() = 0;                                                                       // 0F
    virtual hkpWorldObject* GetBodyImpl() = 0;                                                                        // 10
    virtual float           GetVDBAlpha() const = 0;                                                                  // 11
    virtual void            Unk_12() = 0;                                                                             // 12
    virtual void            RotateImpl(const hkTransform& a_transform) = 0;                                           // 13

    // Whether the character is left out of the simulation.
    bool IsSimulationOff() const { return (flags & static_cast<std::uint32_t>(CHARACTER_FLAGS::kNoSim)) != 0; }

    std::uint64_t                  unk010[12];         // 010, the event source first
    hkVector4                      forwardVec;         // 070
    std::uint64_t                  unk080[2];          // 080, the time span of the step
    hkVector4                      outVelocity;        // 090
    hkVector4                      initialVelocity;    // 0A0
    hkVector4                      velocityMod;        // 0B0
    hkVector4                      direction;          // 0C0
    hkVector4                      rotCenter;          // 0D0
    hkVector4                      pushDelta;          // 0E0
    hkVector4                      fakeSupportStart;   // 0F0
    hkVector4                      up;                 // 100
    hkVector4                      supportNorm;        // 110
    std::uint64_t                  unk120[14];         // 120, two bounds first
    bhkICharOrientationController* orientationCtrl;    // 190
    std::uint64_t                  unk198[16];         // 198, the surface the character stands on is at 1A0
    std::uint32_t                  flags;              // 218, CHARACTER_FLAGS
    std::uint32_t                  unk21C[69];         // 21C, the wanted state first
};
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "flags offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

// Hears about the contacts of a character body.
class hkpCharacterRigidBodyListener : public hkReferencedObject
{
};

// The engine wrapper of a character body; shown up to its base.
class bhkCharacterRigidBody : public bhkSerializable
{
public:
    // The physics library's character body, or null.
    hkpCharacterRigidBody* GetCharacterBody() const { return static_cast<hkpCharacterRigidBody*>(referencedObject); }

    // The simulated body that stands for the character, or null.
    hkpRigidBody* GetRigidBody() const { return GetCharacterBody() ? GetCharacterBody()->GetRigidBody() : nullptr; }
};

// A character controller that drives a rigid body.
class bhkCharRigidBodyController : public bhkCharacterController, public hkpCharacterRigidBodyListener
{
public:
    void RotateImpl(const hkTransform& a_transform) override;  // 13, compared: 0x109bb50

    // The fastest turn the simulated body allows. NOTE: original quirk, a missing body is not noticed.
    float GetMaxAngularVelocity() const { return charRigidBody.GetRigidBody()->motion.motionState.maxAngularVelocity.GetReal(); }

    bhkCharacterRigidBody charRigidBody;  // 340
};
static_assert(offsetof(bhkCharRigidBodyController, charRigidBody) == 0x340, "charRigidBody offset");
