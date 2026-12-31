// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations; F3 (f3_decomp), F4 (f4_decomp), FNV (fnv_decomp) and fo4-pdb names through the merged AutoMemContext; merged units of this project).
// Code origin: original reconstruction from the pinned image listing, except for the adaptations in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: in the header only, AutoMemContext follows the merged bsmain/Main_1539f10.h; Dot3 and InverseLength follow the merged bshavok/bhkCharacterStateOnGround_10c82d0.h; hkVector4::operator= follows bshavok/hkpLinearParametricCurve_b73210.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 resembles AutoMemContext::AutoMemContext (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:26311 resembles AutoMemContext::~AutoMemContext (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_4_f4.cpp:600 resembles AutoMemContext::~AutoMemContext (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a00000_o2.cpp:5464 resembles AddByteOffset (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_1_f4.cpp:157 resembles bhkCharacterController::HasFlag (found by the origin check; not opened for this file; CC0-1.0)
// bhkCharProxyController, bhkCharacterController, bhkICharOrientationController, hkpCharacterProxyListener, hkpCharacterContext, hkpListShape, hkpCapsuleShape, hkpConvexShape, hkpShape, hkpShapeContainer, hkpSimpleShapePhantom, hkpRigidBody, bhkShape, bhkSimpleShapePhantom, bhkCollisionFilter, hkReferencedObject: EXE_RTTI STANDIN; partial views
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/NiRefObject.h
// hkpWorldObject, hkpWorld, world, hkVector4, quad, hkArray, _data, _size, _capacityAndFlags, hkTransform, rotation, translation, hkContactPoint, position, separatingNormal, hkpMotion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkpRootCdPoint, contact, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB, hkpCollidable, GetOwner, ownerOffset, forceCollideOntoPpu, shapeSizeOnSpu, broadPhaseHandle, hkpTypedBroadPhaseHandle, objectQualityType, collisionFilterInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkpSurfaceConstraintInfo, plane, velocity, staticFriction, extraUpStaticFriction, extraDownStaticFriction, dynamicFriction, priority, hkpSimplexSolverInput, maxSurfaceVelocity, upVector, deltaTime, minDeltaTime, constraints, numConstraints: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessConstraintsCallback, a_proxy, a_manifold, a_input, hkpCharacterProxy, GetNumChildShapes, ChildInfo, childInfo, vertexA, vertexB, hkpShapeType, kCapsule, kList, kKeyframed, kFixed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// COL_LAYER, kAnimStatic, kClutter, kWeapon, kProjectile, kProps, kTrap, kCharController, sensorField, supportNorm, orientationCtrl, context, flags, shapes, currentState, previousState, hkpCharacterStateType, referencedObject, memSizeAndFlags, referenceCount, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CHARACTER_FLAGS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); FlagBit uses the corresponding bit positions and appends Bit to each name.
// supportCount, zNormal, IsHurtfulBody, ProcessHurtfulBody, GetMass: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AutoMemContext::~AutoMemContext: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SimdReal, real, IsPositive, InverseRoot, InverseLength, Dot3, Sum3, GetReal, GetZ, GetDistanceSquared, Min, Scaled, a_factor, a_quad, a_other, guess, better, correction, halfGuess, isZero, negated, offset, sum, xy: GUESS(low)
// MotionType, HasFlag, SetFlag, ClearFlag, GetPrimaryShape, GetType, GetRaisedCentre, GetRigidBody, IsSensorLayer, GetCharacterController, GetState, TransformPoint_aa71c0, IsMovingMotion105a590, saved, AddByteOffset, a_object, a_distance, height: GUESS(low)
// Function1065ed0, SetSupportBody1066110, Function1066f50, RecordSurface1067d50, TryStep1067e90, AddSupportPoint, InteractionListener, OnInteraction, onlySteepSupport, phantom, radius, type, id, shape, shapeKey, motion, parent, Unk_01, Unk_02, all kXxx constants outside the enumerations, all g_* objects, all unk* members, and inline helper parameters/locals without a label above: GUESS(low)
// Bases left out: hkpRigidBody (hkpEntity), hkpSimpleShapePhantom (hkpShapePhantom and hkpPhantom), bhkCharacterController (BSTEventSource<bhkCharacterMoveFinishEvent>); hkpListShape (hkpShapeCollection); hkpCharacterContext (hkReferencedObject). The later slots of hkpCharacterProxyListener and bhkCharacterController are not declared.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../declarations/NiRefObject.h"

// Four floats in one register. A whole vector is written with one aligned store, as in the merged
// bshavok/hkpLinearParametricCurve_b73210.h; that view is not included because it brings its own hkArray.
struct hkVector4
{
    hkVector4() = default;
    hkVector4(const hkVector4& a_other) = default;
    explicit hkVector4(const __m128& a_quad) { _mm_store_ps(quad.m128_f32, a_quad); }  // all four lanes are written
    hkVector4& operator=(hkVector4 a_other)
    {
        _mm_store_ps(quad.m128_f32, a_other.quad);  // all four lanes are copied
        return *this;
    }

    // The same vector with each lane multiplied by the same lane of the factor.
    hkVector4 Scaled(const __m128& a_factor) const { return hkVector4(_mm_mul_ps(quad, a_factor)); }  // multiplies all lanes at once

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

template <class T> struct hkArray { T* _data; std::int32_t _size; std::int32_t _capacityAndFlags; };

extern const __m128 g_half19ba490;        // rva: 0x19ba490, one half in every lane
extern const __m128 g_three19ba4a0;       // rva: 0x19ba4a0, three in every lane
extern const __m128 g_zeroVector19ba4b0;  // rva: 0x19ba4b0, zero in every lane
extern hkVector4    g_upAxis3337700;      // rva: 0x3337700, the up direction of the physics world
extern float        g_heavyMass20d1978;   // rva: 0x20d1978, bodies from this mass on stop a character

// The current allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;  // module index at 0x369a278

// Switches the thread's allocation context until the end of the scope.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : saved(g_memoryContext_tls_0x768) { g_memoryContext_tls_0x768 = a_context; }
    ~AutoMemContext() { g_memoryContext_tls_0x768 = saved; }

private:
    std::uint32_t saved;  // 00
};

inline std::int32_t Min(std::int32_t a_left, std::int32_t a_right) { return a_left < a_right ? a_left : a_right; }

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    _mm_store_ss(&real, a_vector);  // only the first lane is wanted
    return real;
}

// The third lane as a scalar.
inline float GetZ(const __m128& a_vector)
{
    return GetReal(_mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(2, 2, 2, 2)));  // the third lane is moved to the first one
}

// The sum of the first three lanes, in the first lane.
inline __m128 Sum3(const __m128& a_product)
{
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(a_product, a_product, _MM_SHUFFLE(1, 1, 1, 1)), a_product);  // adds the y lane to the x lane
    return _mm_add_ss(_mm_shuffle_ps(a_product, a_product, _MM_SHUFFLE(2, 2, 2, 2)), xy);                    // adds the z lane to that sum
}

// The sum of the products of the first three lanes, in every lane.
inline __m128 Dot3(const __m128& a_left, const __m128& a_right)
{
    const __m128 sum = Sum3(_mm_mul_ps(a_left, a_right));       // the products are summed
    return _mm_shuffle_ps(sum, sum, _MM_SHUFFLE(0, 0, 0, 0));  // every lane holds the sum
}

// The square of the distance between two points.
inline float GetDistanceSquared(const __m128& a_left, const __m128& a_right)
{
    const __m128 offset = _mm_sub_ps(a_left, a_right);  // all lanes at once
    return GetReal(Sum3(_mm_mul_ps(offset, offset)));   // the squares are summed
}

// One over the length of a vector in every lane, or zero for the zero vector.
inline __m128 InverseLength(const __m128& a_vector)
{
    const __m128 half = _mm_set_ss(0.5f);                       // only the first lane is used
    const __m128 three = _mm_set_ss(3.0f);                      // only the first lane is used
    const __m128 zero = _mm_set_ss(0.0f);                       // only the first lane is used
    const __m128 lengthSquared = Dot3(a_vector, a_vector);      // in every lane
    const __m128 isZero = _mm_cmpeq_ss(lengthSquared, zero);    // marks a length of zero
    const __m128 guess = _mm_rsqrt_ss(lengthSquared);           // a first estimate of one over the root
    // one step that improves the estimate
    const __m128 better = _mm_mul_ss(_mm_mul_ss(half, guess), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lengthSquared, guess), guess)));
    const __m128 result = _mm_andnot_ps(isZero, better);             // zero for a length of zero
    return _mm_shuffle_ps(result, result, _MM_SHUFFLE(0, 0, 0, 0));  // the first lane everywhere
}

// A number that is held in every lane of a vector register.
struct SimdReal
{
    __m128 real;
};

// The dot product of two vectors, written to a_result.
inline void Dot3(const hkVector4& a_left, const hkVector4& a_right, SimdReal& a_result) { a_result.real = Dot3(a_left.quad, a_right.quad); }

// Whether a sum of squares belongs to a vector that has a length at all.
inline bool IsPositive(const SimdReal& a_lengthSquared)
{
    const __m128 negated = _mm_sub_ps(g_zeroVector19ba4b0, a_lengthSquared.real);  // negative for any length but zero
    return _mm_movemask_ps(_mm_shuffle_ps(negated, negated, _MM_SHUFFLE(0, 0, 0, 0))) & 1;  // the sign of the first lane
}

// One over the root of a number that is not zero.
inline __m128 InverseRoot(const SimdReal& a_lengthSquared)
{
    const __m128 guess = _mm_rsqrt_ps(a_lengthSquared.real);    // a first estimate of one over the root
    const __m128 halfGuess = _mm_mul_ps(g_half19ba490, guess);  // one step improves the estimate
    // three for a perfect guess, less one
    const __m128 correction = _mm_sub_ps(g_three19ba4a0, _mm_mul_ps(_mm_mul_ps(a_lengthSquared.real, guess), guess));
    const __m128 better = _mm_mul_ps(halfGuess, correction);         // the second half of the step
    return _mm_shuffle_ps(better, better, _MM_SHUFFLE(0, 0, 0, 0));  // the first lane everywhere
}

enum class COL_LAYER : std::uint32_t
{
    kAnimStatic = 2,
    kClutter = 4,
    kWeapon = 5,
    kProjectile = 6,
    kProps = 10,
    kTrap = 14,
    kCharController = 30,
};

enum class hkpShapeType : std::int32_t
{
    kCapsule = 5,
    kList = 9,
};

// The kind of motion a body has.
enum class MotionType : std::int32_t
{
    kKeyframed = 4,
    kFixed = 5,
};

bool IsMovingMotion105a590(const MotionType& a_type);  // callee at 0x105a590

struct hkTransform
{
    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};

void TransformPoint_aa71c0(hkVector4& a_result, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa71c0

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};

class hkpShape : public hkReferencedObject
{
public:
    std::uint64_t userData;  // 10
    hkpShapeType  type;      // 18
};

class hkpConvexShape : public hkpShape
{
public:
    float radius;  // 20
};

class hkpCapsuleShape : public hkpConvexShape
{
public:
    // The centre of the capsule's first cap, raised by the radius.
    hkVector4 GetRaisedCentre() const
    {
        hkVector4 centre = vertexA;
        // the third lane is read as a scalar
        const float height = _mm_cvtss_f32(_mm_shuffle_ps(centre.quad, centre.quad, _MM_SHUFFLE(2, 2, 2, 2)));
        centre.quad.m128_f32[2] = height + radius;
        return centre;
    }

    hkVector4 vertexA;  // 30
    hkVector4 vertexB;  // 40
};
static_assert(offsetof(hkpCapsuleShape, vertexA) == 0x30, "hkpCapsuleShape::vertexA offset");

class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();                   // 00
    virtual std::int32_t GetNumChildShapes() const;  // 01
};

// A shape made of several others.
class hkpListShape : public hkpShape
{
public:
    struct ChildInfo
    {
        const hkpShape* shape;                // 00
        std::uint32_t   collisionFilterInfo;  // 08
        std::uint64_t   unk10[2];             // 10
    };
    static_assert(sizeof(ChildInfo) == 0x20, "hkpListShape::ChildInfo size");

    hkpShapeContainer  container;  // 20
    std::uint64_t      unk28;      // 28
    hkArray<ChildInfo> childInfo;  // 30
};
static_assert(offsetof(hkpListShape, childInfo) == 0x30, "hkpListShape::childInfo offset");

struct hkpMotion
{
    float GetMass() const;  // callee at 0xb4f4b0

    // The kind of motion as an enumerator; it is kept in one byte.
    MotionType GetType() const { return static_cast<MotionType>(type); }

    std::uint8_t unk00[0x10];  // 00
    std::uint8_t type;         // 10
};

class bhkCharacterController;
struct hkpRootCdPoint;

class hkpWorld;

class hkpWorldObject : public hkReferencedObject
{
public:
    static bhkCharacterController* GetCharacterController(hkpWorldObject* a_object);  // callee at 0x10669d0

    hkpWorld*     world;         // 10
    std::uint64_t userData;      // 18
    std::uint8_t  unk020[0xB0];  // 20
};
static_assert(sizeof(hkpWorldObject) == 0xD0, "hkpWorldObject size");

// A rigid body; partial view.
class hkpRigidBody : public hkpWorldObject
{
public:
    static bool                    IsHurtfulBody(hkpRigidBody* a_body);           // callee at 0x1066970

    std::uint8_t unk0D0[0x80];  // 0D0
    hkpMotion    motion;         // 150
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");

struct hkpTypedBroadPhaseHandle
{
    std::uint32_t id;                   // 00
    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::int8_t   objectQualityType;    // 06
    std::uint32_t collisionFilterInfo;  // 08
};

// The address that lies a stored number of bytes away from an object.
inline void* AddByteOffset(const void* a_object, std::int32_t a_distance)
{
    return const_cast<char*>(static_cast<const char*>(a_object)) + a_distance;
}

// The part of a world object that the collision detection sees; partial view.
struct hkpCollidable
{
    static constexpr std::int8_t kRigidBody = 1;

    // The object that holds this collidable, whatever its kind. How far it starts before the collidable differs from
    // kind to kind, so each collidable stores its own distance.
    hkpWorldObject* GetOwner() const { return static_cast<hkpWorldObject*>(AddByteOffset(this, ownerOffset)); }

    // The body that holds this collidable, or null if the owner is something else.
    hkpRigidBody* GetRigidBody() const { return broadPhaseHandle.type == kRigidBody ? static_cast<hkpRigidBody*>(GetOwner()) : nullptr; }

    const void*              shape;                // 00
    std::uint32_t            shapeKey;             // 08
    const void*              motion;               // 10
    const void*              parent;               // 18
    std::int8_t              ownerOffset;          // 20
    std::uint8_t             forceCollideOntoPpu;  // 21
    std::uint16_t            shapeSizeOnSpu;       // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle;     // 24
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable::broadPhaseHandle offset");

struct hkContactPoint
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};

// A contact between the character and something else.
struct hkpRootCdPoint
{
    hkContactPoint       contact;          // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38
};
static_assert(sizeof(hkpRootCdPoint) == 0x40, "hkpRootCdPoint size");

// A plane the character may not cross.
struct hkpSurfaceConstraintInfo
{
    hkVector4    plane;                    // 00
    hkVector4    velocity;                 // 10
    float        staticFriction;           // 20
    float        extraUpStaticFriction;    // 24
    float        extraDownStaticFriction;  // 28
    float        dynamicFriction;          // 2C
    std::int32_t priority;                 // 30
};
static_assert(sizeof(hkpSurfaceConstraintInfo) == 0x40, "hkpSurfaceConstraintInfo size");

// What the solver of the character's movement starts from; there is room for four more planes than contacts.
struct hkpSimplexSolverInput
{
    hkVector4                 position;            // 00
    hkVector4                 velocity;            // 10
    hkVector4                 maxSurfaceVelocity;  // 20
    hkVector4                 upVector;            // 30
    float                     deltaTime;           // 40
    float                     minDeltaTime;        // 44
    hkpSurfaceConstraintInfo* constraints;         // 48
    std::int32_t              numConstraints;      // 50
};
static_assert(offsetof(hkpSimplexSolverInput, constraints) == 0x48, "hkpSimplexSolverInput::constraints offset");

class bhkCollisionFilter
{
public:
    // Whether the layer is one of those that only notice what touches them.
    bool IsSensorLayer(COL_LAYER a_layer) const { return (sensorField & (1ull << static_cast<std::uint32_t>(a_layer))) != 0; }

    std::uint8_t  unk000[0x3D8];  // 000
    std::uint64_t sensorField;    // 3D8
};
static_assert(offsetof(bhkCollisionFilter, sensorField) == 0x3D8, "bhkCollisionFilter::sensorField offset");

extern bhkCollisionFilter* g_collisionFilter21a3e00;  // rva: 0x21a3e00

class bhkShape
{
public:
    std::uint8_t    unk00[0x10];       // 00
    const hkpShape* referencedObject;  // 10
};

class hkpSimpleShapePhantom : public hkpWorldObject
{
public:
    std::uint8_t unkD0[0x20];  // D0
    hkTransform  transform;    // F0
};

class bhkSimpleShapePhantom
{
public:
    std::uint8_t           unk00[0x10];       // 00
    hkpSimpleShapePhantom* referencedObject;  // 10
};

constexpr std::uint32_t kMemoryContext = 0x32;        // the allocation context of the character physics
constexpr float         kFootRadiusFactor = 0.333f * 0.333f;  // for squared lengths: a third of the radius of the foot
constexpr float         kMovingFriction = 0.577f;       // against sliding down things that are moved by an animation
constexpr float         kSupportFriction = kMovingFriction * 10.0f;
constexpr float         kMinSteepSlope = 0.2f;
constexpr std::int32_t  kMaxWalls = 4;

// Turns the character into the direction the ground asks for.
class bhkICharOrientationController
{
public:
    virtual ~bhkICharOrientationController();                     // 00
    virtual void Unk_01();                                        // 01
    virtual void Unk_02();                                        // 02
    virtual void AddSupportPoint(const hkpRootCdPoint& a_point);  // 03
};

enum class hkpCharacterStateType : std::int32_t;

struct hkpCharacterContext
{
    hkpCharacterStateType GetState() const;  // callee at 0xb97880

    std::uint8_t          unk00[0x20];    // 00
    hkpCharacterStateType currentState;   // 20
    hkpCharacterStateType previousState;  // 24
    std::uint8_t          unk28[0x10];    // 28
};
static_assert(sizeof(hkpCharacterContext) == 0x38, "hkpCharacterContext size");

// Bit positions derived from the CHARACTER_FLAGS masks.
enum FlagBit : std::uint32_t
{
    kTryStepBit = 2,
    kNoFrictionBit = 3,
    kStuckQuadBit = 5,
    kHasPotentialSupportManifoldBit = 9,
    kCanJumpBit = 10,
    kChaseBipBit = 11,
    kFollowRagdollBit = 12,
    kCheckSupportBit = 16,
    kOnStiltsBit = 19,
    kRecordHitsBit = 21,
    kNoCharacterCollisionsBit = 27,
    kPossiblePathObstacleBit = 29,
};

// Moves a character through the physics world; partial view.
class bhkCharacterController : public NiRefObject
{
public:
    void Function1065ed0();                                                                   // callee at 0x1065ed0; forgets what supported the character
    void SetSupportBody1066110(hkpRigidBody* a_body);                                         // callee at 0x1066110
    void ProcessHurtfulBody(hkpRigidBody* a_body, const hkpRootCdPoint& a_point);             // callee at 0x1066c60
    void Function1066f50(bhkCharacterController* a_other, const hkpRootCdPoint& a_point);     // callee at 0x1066f50; two characters meet
    void RecordSurface1067d50(const hkpRootCdPoint& a_point);                                 // callee at 0x1067d50
    bool TryStep1067e90(const hkpRootCdPoint& a_point);                                       // callee at 0x1067e90

    bool HasFlag(FlagBit a_flag) const { return (flags >> a_flag) & 1; }
    void SetFlag(FlagBit a_flag) { flags |= 1u << a_flag; }
    void ClearFlag(FlagBit a_flag) { flags &= ~(1u << a_flag); }

    const hkpShape* GetPrimaryShape() const { return shapes[0] ? shapes[0]->referencedObject : nullptr; }

    std::uint8_t                   unk010[0x100];         // 010
    hkVector4                      supportNorm;           // 110
    std::uint8_t                   unk120[0x70];          // 120
    bhkICharOrientationController* orientationCtrl;       // 190
    std::uint8_t                   unk198[0x48];          // 198
    hkpCharacterContext            context;               // 1E0
    std::uint32_t                  flags;                 // 218
    std::uint8_t                   unk21C[0x64];          // 21C
    bhkShape*                      shapes[2];             // 280
    std::uint8_t                   unk290[0x18];          // 290
    std::int32_t                   supportCount;          // 2A8
    std::uint8_t                   unk2AC[0x54];          // 2AC
    float                          zNormal;               // 300
    std::uint8_t                   unk304[0x18];          // 304
    bool                           onlySteepSupport;      // 31C
    std::uint8_t                   unk31D[0x13];          // 31D
};
static_assert(offsetof(bhkCharacterController, supportNorm) == 0x110, "bhkCharacterController::supportNorm offset");
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");
static_assert(offsetof(bhkCharacterController, zNormal) == 0x300, "bhkCharacterController::zNormal offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

// Hears of the things that characters run into.
class InteractionListener
{
public:
    virtual ~InteractionListener();                                                                                   // 00
    virtual void OnInteraction(bhkCharacterController* a_controller, bhkCharacterController* a_other);  // 01
};

extern InteractionListener* g_interactionListener;  // rva: 0x324f0a0

class hkpCharacterProxy;

class hkpCharacterProxyListener
{
public:
    virtual ~hkpCharacterProxyListener();                                                                                                                    // 00
    virtual void ProcessConstraintsCallback(const hkpCharacterProxy* a_proxy, const hkArray<hkpRootCdPoint>& a_manifold, hkpSimplexSolverInput& a_input);  // 01
};
static_assert(sizeof(hkpCharacterProxyListener) == 0x8, "hkpCharacterProxyListener size");

// A character controller that drives a proxy of the physics library.
class bhkCharProxyController : public hkpCharacterProxyListener, public bhkCharacterController
{
public:
    void ProcessConstraintsCallback(const hkpCharacterProxy* a_proxy, const hkArray<hkpRootCdPoint>& a_manifold, hkpSimplexSolverInput& a_input) override;  // compared: 0x10976a0

    std::uint8_t           unk340[0x260];  // 340
    bhkSimpleShapePhantom* phantom;        // 5A0
    bool                   unk5A8;         // 5A8
};
static_assert(offsetof(bhkCharProxyController, phantom) == 0x5A0, "bhkCharProxyController::phantom offset");
