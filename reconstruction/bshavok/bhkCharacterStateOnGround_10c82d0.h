// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; sibling symbol map; momusdigital/fnv_decomp and momusdigital/f3_decomp for one resemblance check; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; the bodies named below are adapted from units of this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetReal and Dot3 from bshavok/bhkCharacterStateInAir_10c7cc0.h, InverseLength from bshavok/VectorMath_aa2390.h; the constructor and assignment of the vector are similar to CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp (MIT).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/internal/collide/gjk/gskmanifold/hkpgskmanifoldutil_gs_ehsc_nogs_noehsc_variant.cpp:360 resembles Cross3 (CC0-1.0; read only after Cross3 was written, to check this resemblance; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/internal/collide/gjk/gskmanifold/hkpgskmanifoldutil_gs_ehsc_nogs_noehsc_variant.cpp:279 resembles Cross3 (CC0-1.0; read only after Cross3 was written, to check this resemblance; nothing was adapted from it)
// bhkCharacterStateOnGround: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the function is in slot 8 of its table
// bhkCharacterStateOnGround::Update: SYMBOLS(tesv-2013-map); that this slot is that method is a guess
// bhkCharacterState_10c82d0: STANDIN EXE_RTTI; partial view of the class bhkCharacterState with its bases folded in
// bhkCharacterController_10c82d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of the class bhkCharacterController
// CountedObject_10c82d0: STANDIN GUESS(low); the first base of the controller, the class NiRefObject
// CharacterContext_10c82d0, StateManager_10c82d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the classes hkpCharacterContext and hkpCharacterStateManager
// SurfaceInfo_10c82d0, StepInfo_10c82d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the classes hkpSurfaceInfo and hkStepInfo
// CharacterStateType_10c82d0, kOnGround, kJumping, kInAir, kTotal: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the enumeration hkpCharacterStateType
// CharacterFlags_10c82d0, kAllowJumpNoContact: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the enumeration CHARACTER_FLAGS
// PickData_10c82d0, RayCastInput_10c82d0, RayCastCollectorOutput_10c82d0, ShapeRayCastOutput_10c82d0, WorldRayCastOutput_10c82d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the classes bhkPickData, hkpWorldRayCastInput, hkpShapeRayCastCollectorOutput, hkpShapeRayCastOutput and hkpWorldRayCastOutput
// forwardVec, stepInfo, outVelocity, initialVelocity, velocityMod, direction, rotCenter, pushDelta, fakeSupportStart, up, supportNorm, surfaceInfo, context, flags, wantState, fallStartHeight, zNormal, unk31C, unk31D, unk31E, unk31F: CRASHLOGGER_PDB(59818@2026.10.24)
// startTime, endTime, deltaTime, invDeltaTime, surfaceVelocity, stateManager, currentState, previousState: CRASHLOGGER_PDB(59818@2026.10.24)
// rayInput, rayOutput, from, to, enableShapeCollectionFilter, filterInfo, normal, hitFraction, extraInfo, shapeKey, shapeKeys, shapeKeyIndex, rootCollidable, ray, aabbCache, closestRayHitCollector, allRayHitCollector, allRayHitTempCollector, pickFailed: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollidable, hkpClosestRayHitCollector, hkpAllRayHitCollector, hkpAllRayHitTempCollector: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// bhkWorld_10c82d0: STANDIN EXE_RTTI; partial view of the class bhkWorld
// GetWorldImpl: SYMBOLS(tesv-2013-map); as in bshavok/bhkCharacterController.h
// kOrderYZX, kOrderZXY, GetReal, real, GetX, GetY, GetZ, Dot3, InverseLength, Cross3, Dot, SetCross, SetScaled, Scale, GetLength: GUESS(low)
// MovementInput_10c82d0, forward, surfaceNormal, velocity, desiredVelocity, gain, maxVelocityDelta, CalculateMovement_11033f0: GUESS(low); what the ground movement routine reads
// g_enableSupportProbe20d2570, g_nearGroundGravityScale20d2588, g_supportProbeLength20d25a0: GUESS(low); named here from how the values are used
// g_upAxis3337700, g_zeroVector19ba670, g_havokToGame17f423c: GUESS(low); named here from how the values are used
// GetState, GetGravity, ApplyWantedState, ApplyInitialVelocity, HasSupport, CanJump, IsChasingBip, HasHit, stopFallOnLeave: GUESS(low); named here from what they do
// kSupportBit, kCanJumpBit, kChaseBipBit: CRASHLOGGER_PDB(59818@2026.10.24); the bit numbers of flags of CHARACTER_FLAGS
// refCount, unk00, unk08, unk00C, unk010, unk120, unk220, unk244, unk28, unk30, unk304, unk320: GUESS(low)
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, Unk_32: GUESS(low)
// a_controller, a_input, a_velocityOut, a_vector, a_other, a_left, a_right, a_scale, a_lanes, a_lengthSquared, a_state: GUESS(low)
// GetCollisionFilterInfo, GetPositionImpl, PickObject, a_applyCenterOffset, a_collisionFilterInfo, a_pickData, a_position, quad, Vector_10c82d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the vector is a packed four-lane value
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// The sum of the products of the first three lanes, in every lane.
inline __m128 Dot3(const __m128& a_left, const __m128& a_right)
{
    // the products of the lanes, summed below
    const __m128 product = _mm_mul_ps(a_left, a_right);
    // adds the y lane to the x lane
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 1, 1, 1)), product);
    // adds the z lane to that sum
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(2, 2, 2, 2)), xy);
    // every lane holds the sum
    return _mm_shuffle_ps(sum, sum, _MM_SHUFFLE(0, 0, 0, 0));
}

// One over the root of the first lane in every lane, or zero for a square of zero.
inline __m128 InverseLength(const __m128& a_lengthSquared)
{
    const __m128 guess = _mm_rsqrt_ss(a_lengthSquared);  // a first estimate of one over the root
    const __m128 isZero = _mm_cmpeq_ss(a_lengthSquared, _mm_set_ss(0.0f));  // marks a length of zero
    const __m128 three = _mm_set_ss(3.0f);  // only the first lane is used
    const __m128 half = _mm_set_ss(0.5f);  // only the first lane is used
    // one step that improves the estimate
    const __m128 better = _mm_mul_ss(_mm_mul_ss(half, guess), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(a_lengthSquared, guess), guess)));
    const __m128 result = _mm_andnot_ps(isZero, better);  // zero for a length of zero
    return _mm_shuffle_ps(result, result, _MM_SHUFFLE(0, 0, 0, 0));  // the first lane everywhere
}

// The lane orders that turn x, y and z by one place: y, z, x and z, x, y.
constexpr int kOrderYZX = _MM_SHUFFLE(3, 0, 2, 1);
constexpr int kOrderZXY = _MM_SHUFFLE(3, 1, 0, 2);

// The cross product of the first three lanes.
inline __m128 Cross3(const __m128& a_left, const __m128& a_right)
{
    // each side is turned by one place, the two in opposite directions
    const __m128 first = _mm_mul_ps(_mm_shuffle_ps(a_left, a_left, kOrderYZX), _mm_shuffle_ps(a_right, a_right, kOrderZXY));
    // the same with the directions exchanged
    const __m128 second = _mm_mul_ps(_mm_shuffle_ps(a_left, a_left, kOrderZXY), _mm_shuffle_ps(a_right, a_right, kOrderYZX));
    // the difference of the two products
    return _mm_sub_ps(first, second);
}

// Four floats in one register: x, y, z, w.
struct Vector_10c82d0
{
    Vector_10c82d0() {}
    Vector_10c82d0(const Vector_10c82d0& a_other) : quad(a_other.quad) {}
    Vector_10c82d0& operator=(const Vector_10c82d0& a_other)
    {
        quad = a_other.quad;
        return *this;
    }

    // The first lane needs no move.
    float GetX() const { return GetReal(quad); }
    // The second lane is moved to the first one.
    float GetY() const { return GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))); }
    // The third lane is moved to the first one.
    float GetZ() const { return GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))); }

    // The dot product of the first three lanes.
    float Dot(const Vector_10c82d0& a_other) const { return _mm_cvtss_f32(Dot3(quad, a_other.quad)); }

    // The length of the first three lanes.
    float GetLength() const { return GetReal(_mm_sqrt_ss(Dot3(quad, quad))); }

    // Becomes the cross product of two vectors.
    void SetCross(const Vector_10c82d0& a_left, const Vector_10c82d0& a_right) { quad = Cross3(a_left.quad, a_right.quad); }

    // Becomes another vector times a factor that is in every lane.
    void SetScaled(const __m128& a_lanes, const Vector_10c82d0& a_other) { quad = _mm_mul_ps(a_lanes, a_other.quad); }

    // Multiplies all four lanes by one factor.
    void Scale(float a_scale) { quad = _mm_mul_ps(quad, _mm_set1_ps(a_scale)); }

    __m128 quad;  // 00
};
static_assert(sizeof(Vector_10c82d0) == 0x10, "vector size");

extern const float          g_havokToGame17f423c;           // data at 0x17f423c, game units in one unit of the physics world
extern const Vector_10c82d0 g_zeroVector19ba670;            // data at 0x19ba670, four zeros
extern Vector_10c82d0       g_upAxis3337700;                // data at 0x3337700, the up direction of the physics world
extern bool                 g_enableSupportProbe20d2570;    // data at 0x20d2570, enables the downward ray probe when support is lost
extern float                g_nearGroundGravityScale20d2588;   // data at 0x20d2588, gravity multiplier applied when the downward probe hits nearby ground
extern float                g_supportProbeLength20d25a0;   // data at 0x20d25a0, length of the downward ray probe

enum class CharacterStateType_10c82d0 : std::int32_t
{
    kOnGround = 0,
    kJumping = 1,
    kInAir = 2,
    kTotal = 11,  // no change of state is wanted
};

enum CharacterFlags_10c82d0 : std::uint32_t
{
    kAllowJumpNoContact = 1u << 4,
};

// The numbers of the flag bits that are asked for.
constexpr std::uint32_t kSupportBit = 8;
constexpr std::uint32_t kCanJumpBit = 10;
constexpr std::uint32_t kChaseBipBit = 11;

struct StepInfo_10c82d0
{
    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};

// What the surface under a character does.
struct SurfaceInfo_10c82d0
{
    std::uint64_t  unk00[4];         // 00
    Vector_10c82d0 surfaceVelocity;  // 20
    std::uint64_t  unk30[2];         // 30
};
static_assert(sizeof(SurfaceInfo_10c82d0) == 0x40, "surface info size");

// What the movement routine needs to turn a wanted velocity into a new one.
struct MovementInput_10c82d0
{
    Vector_10c82d0 forward;           // 00
    Vector_10c82d0 up;                // 10
    Vector_10c82d0 surfaceNormal;     // 20
    Vector_10c82d0 velocity;          // 30
    Vector_10c82d0 desiredVelocity;   // 40, in the frame of the surface: forward, then sideways
    Vector_10c82d0 surfaceVelocity;   // 50
    float          gain;              // 60
    float          maxVelocityDelta;  // 64
};
static_assert(sizeof(MovementInput_10c82d0) == 0x70, "movement input size");

// Moves the velocity towards the desired one, within the gain and the largest change; callee at 0x11033f0
void CalculateMovement_11033f0(const MovementInput_10c82d0& a_input, Vector_10c82d0& a_velocityOut);

class hkpCollidable;
class hkpClosestRayHitCollector;
class hkpAllRayHitCollector;
class hkpAllRayHitTempCollector;

struct RayCastInput_10c82d0
{
    RayCastInput_10c82d0() : enableShapeCollectionFilter(false), filterInfo(0) {}

    Vector_10c82d0 from;                         // 00
    Vector_10c82d0 to;                           // 10
    bool           enableShapeCollectionFilter;  // 20
    std::uint32_t  filterInfo;                   // 24
};
static_assert(sizeof(RayCastInput_10c82d0) == 0x30, "ray cast input size");

struct RayCastCollectorOutput_10c82d0
{
    RayCastCollectorOutput_10c82d0() : hitFraction(1.0f), extraInfo(-1), shapeKey(0xFFFFFFFF) {}

    Vector_10c82d0 normal;       // 00
    float          hitFraction;  // 10
    std::int32_t   extraInfo;    // 14
    std::uint32_t  shapeKey;     // 18
};
static_assert(sizeof(RayCastCollectorOutput_10c82d0) == 0x20, "collector output size");

struct ShapeRayCastOutput_10c82d0 : public RayCastCollectorOutput_10c82d0
{
    ShapeRayCastOutput_10c82d0() : shapeKeyIndex(0) { shapeKeys[0] = 0xFFFFFFFF; }

    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
};
static_assert(sizeof(ShapeRayCastOutput_10c82d0) == 0x50, "shape output size");

struct WorldRayCastOutput_10c82d0 : public ShapeRayCastOutput_10c82d0
{
    WorldRayCastOutput_10c82d0() : rootCollidable(nullptr) {}

    bool HasHit() const { return rootCollidable != nullptr; }

    const hkpCollidable* rootCollidable;  // 50
};
static_assert(sizeof(WorldRayCastOutput_10c82d0) == 0x60, "world output size");

// A ray cast with its result.
struct PickData_10c82d0
{
    PickData_10c82d0() :
        ray(g_zeroVector19ba670),
        aabbCache(nullptr),
        closestRayHitCollector(nullptr),
        allRayHitCollector(nullptr),
        allRayHitTempCollector(nullptr),
        pickFailed(false)
    {}

    RayCastInput_10c82d0       rayInput;                // 00
    WorldRayCastOutput_10c82d0 rayOutput;               // 30
    Vector_10c82d0             ray;                     // 90
    void*                      aabbCache;               // A0
    hkpClosestRayHitCollector* closestRayHitCollector;  // A8
    hkpAllRayHitCollector*     allRayHitCollector;      // B0
    hkpAllRayHitTempCollector* allRayHitTempCollector;  // B8
    bool                       pickFailed;              // C0
};
static_assert(offsetof(PickData_10c82d0, rayOutput) == 0x30, "rayOutput offset");
static_assert(sizeof(PickData_10c82d0) == 0xD0, "pick data size");

class bhkWorld_10c82d0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual bool PickObject(PickData_10c82d0& a_pickData);  // 33

    const Vector_10c82d0* GetGravity();  // callee at 0x1049b50
};

class bhkCharacterController_10c82d0;

// One state of a character.
class bhkCharacterState_10c82d0
{
public:
    virtual ~bhkCharacterState_10c82d0();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Update(bhkCharacterController_10c82d0* a_controller) = 0;  // 08

    std::uint64_t unk08;  // 08
};

// The states that a character can be in.
class StateManager_10c82d0
{
public:
    bhkCharacterState_10c82d0* GetState(CharacterStateType_10c82d0 a_state) const;  // callee at 0xb98550
};

struct CharacterContext_10c82d0
{
    CharacterStateType_10c82d0 GetState() const;  // callee at 0xb97880

    std::uint64_t              unk00[3];       // 00
    StateManager_10c82d0*      stateManager;   // 18
    CharacterStateType_10c82d0 currentState;   // 20
    CharacterStateType_10c82d0 previousState;  // 24
    std::uint64_t              unk28[2];       // 28
};
static_assert(offsetof(CharacterContext_10c82d0, stateManager) == 0x18, "stateManager offset");
static_assert(sizeof(CharacterContext_10c82d0) == 0x38, "context size");

// The first base of the character controller: its count of holders.
class CountedObject_10c82d0
{
public:
    virtual ~CountedObject_10c82d0();  // 00
    virtual void Unk_01();             // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk00C;    // 0C
};

class bhkCharacterController_10c82d0 : public CountedObject_10c82d0
{
public:
    virtual void GetPositionImpl(Vector_10c82d0& a_position, bool a_applyCenterOffset) const = 0;  // 02
    virtual void Unk_03() = 0;  // 03
    virtual void Unk_04() = 0;  // 04
    virtual void Unk_05() = 0;  // 05
    virtual void Unk_06() = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual void GetCollisionFilterInfo(std::uint32_t& a_collisionFilterInfo) const = 0;  // 08
    virtual void Unk_09() = 0;  // 09
    virtual void Unk_0A() = 0;  // 0A
    virtual void Unk_0B() = 0;  // 0B
    virtual void Unk_0C() = 0;  // 0C
    virtual void Unk_0D() = 0;  // 0D
    virtual void Unk_0E() = 0;  // 0E
    virtual bhkWorld_10c82d0* GetWorldImpl() const = 0;  // 0F

    void ApplyWantedState();      // callee at 0x1065f00
    void ApplyInitialVelocity();  // callee at 0x1066020

    bool HasSupport() const { return ((flags >> kSupportBit) & 1) != 0; }
    bool CanJump() const { return ((flags >> kCanJumpBit) & 1) != 0; }
    bool IsChasingBip() const { return ((flags >> kChaseBipBit) & 1) != 0; }

    std::uint64_t              unk010[12];        // 010
    Vector_10c82d0             forwardVec;        // 070
    StepInfo_10c82d0           stepInfo;          // 080
    Vector_10c82d0             outVelocity;       // 090
    Vector_10c82d0             initialVelocity;   // 0A0
    Vector_10c82d0             velocityMod;       // 0B0
    Vector_10c82d0             direction;         // 0C0
    Vector_10c82d0             rotCenter;         // 0D0
    Vector_10c82d0             pushDelta;         // 0E0
    Vector_10c82d0             fakeSupportStart;  // 0F0
    Vector_10c82d0             up;                // 100
    Vector_10c82d0             supportNorm;       // 110
    std::uint64_t              unk120[16];        // 120
    SurfaceInfo_10c82d0        surfaceInfo;       // 1A0
    CharacterContext_10c82d0   context;           // 1E0
    std::uint32_t              flags;             // 218
    CharacterStateType_10c82d0 wantState;         // 21C
    std::uint64_t              unk220[4];         // 220
    float                      fallStartHeight;   // 240
    std::uint32_t              unk244[47];        // 244
    float                      zNormal;           // 300
    std::uint32_t              unk304[6];         // 304
    bool                       unk31C;            // 31C
    bool                       unk31D;            // 31D
    bool                       unk31E;            // 31E, set where a character that fell got stuck
    bool                       unk31F;            // 31F
    std::uint64_t              unk320[2];         // 320
};
static_assert(offsetof(bhkCharacterController_10c82d0, outVelocity) == 0x90, "outVelocity offset");
static_assert(offsetof(bhkCharacterController_10c82d0, context) == 0x1E0, "context offset");
static_assert(offsetof(bhkCharacterController_10c82d0, wantState) == 0x21C, "wantState offset");
static_assert(offsetof(bhkCharacterController_10c82d0, zNormal) == 0x300, "zNormal offset");
static_assert(offsetof(bhkCharacterController_10c82d0, unk31E) == 0x31E, "unk31E offset");
static_assert(sizeof(bhkCharacterController_10c82d0) == 0x330, "controller size");

// The state of a character that stands or walks on the ground.
class bhkCharacterStateOnGround : public bhkCharacterState_10c82d0
{
public:
    void Update(bhkCharacterController_10c82d0* a_controller) override;  // 08, compared: 0x10c82d0

    bool stopFallOnLeave;  // 10, a character that leaves the ground starts to fall without vertical speed
};
static_assert(offsetof(bhkCharacterStateOnGround, stopFallOnLeave) == 0x10, "stopFallOnLeave offset");
static_assert(sizeof(bhkCharacterStateOnGround) == 0x18, "state size");
